/*
 * XREFs of ?FolderContainsUserContent@CUserContentFilter@@QEAAHPEBG@Z @ 0x180478E24
 * Callers:
 *     ?_GetNotUserContent@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180401AC0 (-_GetNotUserContent@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@.c)
 * Callees:
 *     PathComparePaths @ 0x180088010 (PathComparePaths.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall CUserContentFilter::FolderContainsUserContent(PWSTR *ppszPath, LPCWCH lpString1)
{
  GUID *v3; // r14
  unsigned int v5; // edi
  int v6; // esi
  const WCHAR *v7; // rcx

  v3 = &CUserContentFilter::s_rgkfidExcludedFolders;
  v5 = 1;
  v6 = 0;
  while ( 1 )
  {
    v7 = *ppszPath;
    if ( *ppszPath
      || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)ppszPath),
          ppszPath[1] = (PWSTR)-1LL,
          ppszPath[2] = (PWSTR)-1LL,
          SHGetKnownFolderPath(*(const KNOWNFOLDERID *const *)&v3->Data1, 0x5000u, 0LL, ppszPath),
          (v7 = *ppszPath) != 0LL) )
    {
      if ( (PathComparePaths(v7, lpString1) & 2) != 0 )
        break;
    }
    ++v6;
    v3 = (GUID *)((char *)v3 + 8);
    ppszPath += 3;
    if ( (unsigned __int64)v6 >= 8 )
      return v5;
  }
  return 0;
}
