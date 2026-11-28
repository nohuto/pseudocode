/*
 * XREFs of ?GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z @ 0x1805792B0
 * Callers:
 *     ?InitializePreinstallTile@CApplicationTileInformation@@UEAAJPEBGPEAUIPropertyStore@@H@Z @ 0x180394720 (-InitializePreinstallTile@CApplicationTileInformation@@UEAAJPEBGPEAUIPropertyStore@@H@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall GenerateAppUserModelId(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int16 v7[136]; // [rsp+30h] [rbp-128h] BYREF

  *a3 = 0LL;
  result = StringCchPrintfW(v7, 0x82uLL, L"%s!%s", a1, a2);
  if ( (int)result >= 0 )
    return _AllocString<CTCoAllocPolicy>(v6, v5, v7, a3);
  return result;
}
