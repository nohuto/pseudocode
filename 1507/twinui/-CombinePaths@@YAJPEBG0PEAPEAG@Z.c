/*
 * XREFs of ?CombinePaths@@YAJPEBG0PEAPEAG@Z @ 0x1805531A0
 * Callers:
 *     ?Mtc_GetFullyQualifiedFilePath@@YAJPEAUIShellItem2@@PEBGPEAPEAG@Z @ 0x180513058 (-Mtc_GetFullyQualifiedFilePath@@YAJPEAUIShellItem2@@PEBGPEAPEAG@Z.c)
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x1805515A8 (-_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEA.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 */

__int64 __fastcall CombinePaths(const unsigned __int16 *a1, const WCHAR *a2, unsigned __int16 **a3)
{
  __int64 v5; // r8
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  size_t v9; // rsi
  int v10; // ebx
  __int64 v12; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  v5 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( a1[v7] );
  v8 = v7 + 2;
  if ( v7 + 2 < v7 )
    return (unsigned int)-2147024362;
  do
    ++v5;
  while ( a2[v5] );
  v9 = v5 + v8;
  if ( v5 + v8 < v8 )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v10 = -2147418113;
    if ( v9 <= 0x104 )
    {
      v10 = _AllocStringWorker<CTCoAllocPolicy>(v8, (__int64)a2, a1, v5 + v8, v12, a3);
      if ( v10 >= 0 )
      {
        v10 = PathCchAppend((PWSTR)*a3, v9, a2);
        if ( v10 < 0 )
        {
          CoTaskMemFree_0(*a3);
          *a3 = 0LL;
        }
      }
    }
  }
  return (unsigned int)v10;
}
