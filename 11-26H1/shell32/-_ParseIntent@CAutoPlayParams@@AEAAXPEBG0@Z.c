/*
 * XREFs of ?_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z @ 0x1802A7628
 * Callers:
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x1802A7464 (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180178364 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_FoundContent@CAutoPlayParams@@AEAAXK@Z @ 0x180354BBC (-_FoundContent@CAutoPlayParams@@AEAAXK@Z.c)
 *     ?_GetPrivateProfileKeyEnumeration@CAutoPlayParams@@AEAAHPEBG0PEAPEAG@Z @ 0x180354C7C (-_GetPrivateProfileKeyEnumeration@CAutoPlayParams@@AEAAHPEBG0PEAPEAG@Z.c)
 */

void __fastcall CAutoPlayParams::_ParseIntent(CAutoPlayParams *this, PCWSTR pszPathIn, const unsigned __int16 *a3)
{
  unsigned int i; // esi
  unsigned int j; // r14d
  CAutoPlayParams *v7; // rcx
  CAutoPlayParams *v8; // rcx
  const WCHAR *v9; // r12
  const WCHAR *k; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  const WCHAR *m; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  PCWSTR pszPathIna; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR pszMore; // [rsp+38h] [rbp-C8h] BYREF
  PCWSTR psz2[5]; // [rsp+40h] [rbp-C0h]
  PCWSTR v21[5]; // [rsp+68h] [rbp-98h]
  WCHAR ReturnedString[264]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  pszPathIna = pszPathIn;
  psz2[0] = L"1";
  psz2[1] = L"Y";
  psz2[2] = L"Yes";
  psz2[3] = L"T";
  psz2[4] = L"True";
  v21[0] = L"0";
  v21[1] = L"N";
  v21[2] = L"No";
  v21[3] = L"F";
  v21[4] = L"False";
  memset_0(pszPathOut, 0, 0x208uLL);
  memset_0(ReturnedString, 0, 0x208uLL);
  if ( PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, L"autorun.inf") >= 0 )
  {
    for ( i = 0; i < 3; ++i )
    {
      GetPrivateProfileStringW(L"Content", (&off_1806211F0)[2 * (int)i], &pszStart, ReturnedString, 0x104u, pszPathOut);
      for ( j = 0; j < 5; ++j )
      {
        if ( StrCmpIW(ReturnedString, psz2[j]) )
        {
          if ( !StrCmpIW(ReturnedString, v21[j]) )
            *((_DWORD *)this + 25) |= *((_DWORD *)&off_1806211F0 + 4 * (int)i + 2);
        }
        else
        {
          *((_DWORD *)this + 24) |= *((_DWORD *)&off_1806211F0 + 4 * (int)i + 2);
          CAutoPlayParams::_FoundContent(this, *((_DWORD *)&off_1806211F0 + 4 * (int)i + 2));
        }
      }
    }
    pszMore = 0LL;
    v9 = pszPathIna;
    if ( CAutoPlayParams::_GetPrivateProfileKeyEnumeration(
           v7,
           L"ExclusiveContentPaths",
           pszPathOut,
           (unsigned __int16 **)&pszMore) )
    {
      for ( k = pszMore; *k; k += v13 + 1 )
      {
        if ( PathCchCombine(ReturnedString, 0x104uLL, v9, k) >= 0 )
        {
          pszPathIna = 0LL;
          if ( (int)_AllocString<CTCoAllocPolicy>(v12, v11, ReturnedString, &pszPathIna) >= 0
            && (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                      (HDPA *)this + 13,
                      (void *)pszPathIna) < 0 )
          {
            CoTaskMemFree((LPVOID)pszPathIna);
          }
        }
        v13 = -1LL;
        do
          ++v13;
        while ( k[v13] );
      }
      LocalFree((HLOCAL)pszMore);
    }
    if ( CAutoPlayParams::_GetPrivateProfileKeyEnumeration(
           v8,
           L"IgnoreContentPaths",
           pszPathOut,
           (unsigned __int16 **)&pszMore) )
    {
      for ( m = pszMore; *m; m += v17 + 1 )
      {
        if ( PathCchCombine(ReturnedString, 0x104uLL, v9, m) >= 0 )
        {
          pszPathIna = 0LL;
          if ( (int)_AllocString<CTCoAllocPolicy>(v16, v15, ReturnedString, &pszPathIna) >= 0
            && (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                      (HDPA *)this + 14,
                      (void *)pszPathIna) < 0 )
          {
            CoTaskMemFree((LPVOID)pszPathIna);
          }
        }
        v17 = -1LL;
        do
          ++v17;
        while ( m[v17] );
      }
      LocalFree((HLOCAL)pszMore);
    }
  }
}
