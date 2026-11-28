/*
 * XREFs of ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x18020D50C
 * Callers:
 *     ?init@?$basic_ios@GU?$char_traits@G@std@@@std@@IEAAXPEAV?$basic_streambuf@GU?$char_traits@G@std@@@2@_N@Z @ 0x18020D530 (-init@-$basic_ios@GU-$char_traits@G@std@@@std@@IEAAXPEAV-$basic_streambuf@GU-$char_traits@G@std@.c)
 * Callees:
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x180110174 (--0locale@std@@QEAA@AEBV01@@Z.c)
 */

std::locale *__fastcall std::ios_base::getloc(__int64 a1, std::locale *a2)
{
  std::locale::locale(a2, *(const struct std::locale **)(a1 + 64));
  return a2;
}
