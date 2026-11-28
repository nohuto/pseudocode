/*
 * XREFs of ?_GenerateTargetPath@@YAJPEBG000PEAPEAG@Z @ 0x180594714
 * Callers:
 *     ?FixUpImagePropertiesAndCopyFiles@SecondaryTileHelpers@@SAJW4FUIPACFOPTIONS@@PEAUIPropertyStore@@P6AJ1HPEBG222@ZP6AJ2@Z@Z @ 0x1805939E8 (-FixUpImagePropertiesAndCopyFiles@SecondaryTileHelpers@@SAJW4FUIPACFOPTIONS@@PEAUIPropertyStore@.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _GenerateTargetPath(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 **a5)
{
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r9
  WCHAR v10[264]; // [rsp+40h] [rbp-238h] BYREF

  result = 2147500037LL;
  *a5 = 0LL;
  if ( a4 )
  {
    result = StringCchPrintfW(v10, 260LL, L"%s\\%s%s%s", a1);
    if ( (int)result >= 0 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( v10[v8] );
      return _AllocStringWorker<CTCoAllocPolicy>(v7, v6, v10, v8, (__int64)a2, (char **)a5);
    }
  }
  return result;
}
