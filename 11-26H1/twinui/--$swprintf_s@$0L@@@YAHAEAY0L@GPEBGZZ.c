/*
 * XREFs of ??$swprintf_s@$0L@@@YAHAEAY0L@GPEBGZZ @ 0x18031EAC0
 * Callers:
 *     ?FormatHResult@SoftLandingStringHelpers@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@J@Z @ 0x18031F83C (-FormatHResult@SoftLandingStringHelpers@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 * Callees:
 *     vswprintf_s @ 0x180107154 (vswprintf_s.c)
 */

int swprintf_s<11>(wchar_t *a1, const wchar_t *a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  return vswprintf_s(a1, 0xBuLL, a2, va);
}
