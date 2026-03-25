#include <catch2/catch_test_macros.hpp>
#include <cstdint>

#define CATCH_CONFIG_MAIN
#include "list.hpp" 


TEST_CASE("DoublyLinkedList basic functionality - Empty, Size, Clear", "[List]") 
{

    SECTION("Initial state: Empty and Size should be true and 0") 
    {
        List list;
        REQUIRE(list.Empty() == true);  
        REQUIRE(list.Size() == 0);     
    }

    SECTION("After adding elements, Empty should be false and Size should increase") 
    {
        List list;
        list.PushFront(10);
        REQUIRE(list.Empty() == false);
        REQUIRE(list.Size() == 1);

        list.PushBack(20);
        REQUIRE(list.Size() == 2);
    }

    SECTION("Clear should reset Empty to true and Size to 0") 
    {
        List list;
        list.PushFront(10);
        list.PushBack(20);
        list.PushFront(30);
        list.PushBack(40);

        REQUIRE(list.Size() == 4); 
        REQUIRE(list.Empty() == false);

        list.Clear();
        REQUIRE(list.Size() == 0);    
        REQUIRE(list.Empty() == true);
    }

    SECTION("After clearing, we can add elements again") 
    {
        List list;
        list.PushFront(10);
        list.Clear();
        REQUIRE(list.Size() == 0);
        REQUIRE(list.Empty() == true);

        list.PushBack(50);
        REQUIRE(list.Size() == 1);
        REQUIRE(list.Empty() == false);
    }
}
