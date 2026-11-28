/*
 * XREFs of ?s_GetMergedPriFilePath@CMrtResourceHelper@@CAJPEBGPEAPEAG@Z @ 0x1803D54F4
 * Callers:
 *     ?Initialize@CMrtResourceHelper@@QEAAJPEBGIPEBQEBG@Z @ 0x1803D1A90 (-Initialize@CMrtResourceHelper@@QEAAJPEBGIPEBQEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z @ 0x1803C9F90 (-GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CMrtResourceHelper::s_GetMergedPriFilePath(PCWSTR pszMore, PWSTR *ppszPathOut)
{
  int TemporaryFolderForPackage; // ebx
  int v5; // eax
  LPCWSTR pszPath; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]

  *ppszPathOut = 0LL;
  pszPath = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  v8 = -1LL;
  v9 = -1LL;
  TemporaryFolderForPackage = GetTemporaryFolderForPackage(pszMore, (char **)&pszPath);
  if ( TemporaryFolderForPackage >= 0 )
  {
    v5 = SHCreateDirectoryExW(0LL, pszPath, 0LL);
    TemporaryFolderForPackage = v5;
    if ( v5 > 0 )
      TemporaryFolderForPackage = (unsigned __int16)v5 | 0x80070000;
    if ( TemporaryFolderForPackage == -2147024816 || TemporaryFolderForPackage == -2147024713 )
      TemporaryFolderForPackage = 0;
    if ( TemporaryFolderForPackage >= 0 )
      TemporaryFolderForPackage = PathAllocCombine(pszPath, L"mergedResources.pri", 0, ppszPathOut);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  return (unsigned int)TemporaryFolderForPackage;
}
