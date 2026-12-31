/* Copyright 2026 Christopher Bazley
 * SPDX-License-Identifier: LGPL-2.1-or-later
 */
#undef NDEBUG

#include "../Tests.h"

void GKey_tests(void)
{
  GKeyComp_tests();
  GKeyDecomp_tests();
  RingBuffer_tests();
  GKeyRoundTrip_tests();
}
