#include <catch2/catch_test_macros.hpp>
#include <cstdint>
#define CATCH_CONFIG_MAIN
#include "list.hpp" 


TEST_CASE("DoublyLinkedList Push/Pop operations", "[List]") {

    SECTION("PushFront adds elements correctly") {
        List list;
        list.PushFront(10);
        REQUIRE(list.PopFront() == 10);
        REQUIRE(list.Empty() == true);
    }

    SECTION("PushBack adds elements correctly") {
        List list;
        list.PushBack(10);
        REQUIRE(list.PopBack() == 10);
        REQUIRE(list.Empty() == true);
    }

    SECTION("PopFront from empty list throws exception") {
        List list;
        REQUIRE_THROWS_AS(list.PopFront(), std::runtime_error);
    }

    SECTION("PopBack from empty list throws exception") {
        List list;
        REQUIRE_THROWS_AS(list.PopBack(), std::runtime_error);
    }

    SECTION("PopFront and PushFront sequence") {
        List list;
        list.PushFront(10);
        list.PushFront(20); 
        REQUIRE(list.PopFront() == 20);
        REQUIRE(list.PopFront() == 10);
        REQUIRE(list.Empty() == true);
    }

    SECTION("PopBack and PushBack sequence") {
        List list;
        list.PushBack(10);
        list.PushBack(20);
        REQUIRE(list.PopBack() == 20);
        REQUIRE(list.PopBack() == 10);
        REQUIRE(list.Empty() == true);
    }

    SECTION("Mixed PushFront and PopBack") {
        List list;
        list.PushFront(10);
        list.PushFront(20);
        REQUIRE(list.PopBack() == 10);
        list.PushFront(30);
        REQUIRE(list.PopBack() == 20);
        REQUIRE(list.PopBack() == 30);
        REQUIRE(list.Empty() == true);
    }

    SECTION("Mixed PushBack and PopFront") 
    {
        List list;
        list.PushBack(10);
        list.PushBack(20);
        REQUIRE(list.PopFront() == 10);
        list.PushBack(30);
        REQUIRE(list.PopFront() == 20);
        REQUIRE(list.PopFront() == 30);
        REQUIRE(list.Empty() == true);
    }

    SECTION("Complex scenario with multiple operations") 
    {
        List list;
        list.PushFront(1);
        list.PushBack(2);
        list.PushFront(0);
        list.PushBack(3);

        REQUIRE(list.PopFront() == 0);
        REQUIRE(list.PopBack() == 3);
        REQUIRE(list.PopFront() == 1);

        list.PushFront(5);
        list.PushBack(6);

        REQUIRE(list.PopBack() == 6);
        REQUIRE(list.PopFront() == 5);
        REQUIRE(list.PopBack() == 2); 
        REQUIRE(list.Empty() == true);
    }
}