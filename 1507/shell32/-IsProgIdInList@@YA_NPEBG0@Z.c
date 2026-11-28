/*
 * XREFs of ?IsProgIdInList@@YA_NPEBG0@Z @ 0x1803B75F4
 * Callers:
 *     ?IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@0@Z @ 0x1803B7504 (-IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV-$CCoSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@I.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_N@Z @ 0x1803B8B04 (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_N@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall IsProgIdInList(PCWSTR pszSrch, PCWSTR pszFirst)
{
  char v4; // bl
  const WCHAR *v5; // rax
  const WCHAR *v6; // r8
  __int64 v7; // rax

  v4 = 0;
  v5 = StrStrIW(pszFirst, pszSrch);
  v6 = v5;
  if ( v5 && (v5 == pszFirst || *(v5 - 1) == 59) )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( pszSrch[v7] );
    if ( v6[v7] == 59 || !v6[v7] )
      return 1;
  }
  return v4;
}
