#include <gtest/gtest.h>
#include "../src/config.h"

TEST(DevTests, ValidateDevGate)
{
    EXPECT_TRUE(DEV_PASS);
}