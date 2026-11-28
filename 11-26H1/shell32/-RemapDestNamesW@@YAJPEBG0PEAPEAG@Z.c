/*
 * XREFs of ?RemapDestNamesW@@YAJPEBG0PEAPEAG@Z @ 0x1804863FC
 * Callers:
 *     ?_GetDestNames@CFSDropTargetHelper@@AEAAJPEBGPEAPEAG@Z @ 0x18048712C (-_GetDestNames@CFSDropTargetHelper@@AEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?Append@CMultiSzBuilderW@@QEAAJPEBG@Z @ 0x1801AE0FC (-Append@CMultiSzBuilderW@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall RemapDestNamesW(PCWSTR pszPathIn, PCWSTR pszMore, unsigned __int16 **a3)
{
  PCWSTR v4; // rdi
  int v6; // ebx
  __int64 v7; // rax
  void *v8; // rcx
  LPVOID pv[2]; // [rsp+20h] [rbp-258h] BYREF
  WCHAR pszPathOut[264]; // [rsp+30h] [rbp-248h] BYREF

  v4 = pszMore;
  v6 = 1;
  *a3 = 0LL;
  if ( pszMore )
  {
    pv[0] = 0LL;
    pv[1] = 0LL;
    do
    {
      if ( !*v4 )
        break;
      v6 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, v4);
      if ( v6 >= 0 )
        v6 = CMultiSzBuilderW::Append((CMultiSzBuilderW *)pv, pszPathOut);
      v7 = -1LL;
      do
        ++v7;
      while ( v4[v7] );
      v4 += v7 + 1;
    }
    while ( v6 >= 0 );
    if ( v6 )
    {
      v8 = pv[0];
    }
    else
    {
      v8 = 0LL;
      *a3 = (unsigned __int16 *)pv[0];
    }
    CoTaskMemFree(v8);
  }
  return (unsigned int)v6;
}
