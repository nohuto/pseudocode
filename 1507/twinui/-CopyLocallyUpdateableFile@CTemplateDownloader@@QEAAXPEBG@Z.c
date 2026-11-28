/*
 * XREFs of ?CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z @ 0x180218E04
 * Callers:
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEAVCTemplateDownloader@@_N@Z @ 0x18021A754 (-ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOr.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x180219BF0 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x180219CF8 (-GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x18021AD10 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x18021AD58 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18021B02C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

void __fastcall CTemplateDownloader::CopyLocallyUpdateableFile(RTL_SRWLOCK *this, const WCHAR *a2)
{
  __int64 v4; // rbx
  _QWORD *Ptr; // rcx
  __int64 v6; // r8
  unsigned __int16 **v7; // r8
  unsigned __int16 **v8; // rdx
  const WCHAR *v9; // rsi
  _QWORD *v10; // r8
  HANDLE FirstFile; // rax
  const unsigned __int16 *v12; // r8
  PWSTR ppszPath; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h]
  __int64 v15; // [rsp+40h] [rbp-C0h]
  LPCWSTR pszPath; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B0h]
  __int64 v18; // [rsp+58h] [rbp-A8h]
  HANDLE hFindFile; // [rsp+60h] [rbp-A0h] BYREF
  LPCWSTR lpExistingFileName; // [rsp+68h] [rbp-98h] BYREF
  __int64 v21; // [rsp+70h] [rbp-90h]
  __int64 v22; // [rsp+78h] [rbp-88h]
  LPCWSTR pszStr2[3]; // [rsp+80h] [rbp-80h] BYREF
  PCWSTR pszMore[3]; // [rsp+98h] [rbp-68h] BYREF
  RTL_SRWLOCK *v25[2]; // [rsp+B0h] [rbp-50h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR pszPathOut[264]; // [rsp+310h] [rbp+210h] BYREF
  WCHAR v28[264]; // [rsp+520h] [rbp+420h] BYREF
  WCHAR FileName[264]; // [rsp+730h] [rbp+630h] BYREF

  v4 = 0LL;
  if ( this[7].Ptr )
  {
    while ( 1 )
    {
      Ptr = this[6].Ptr;
      v6 = -1LL;
      do
        ++v6;
      while ( *(_WORD *)(Ptr[v4] + 2 * v6) );
      if ( !StrCmpNIW((PCWSTR)Ptr[v4], a2, v6) )
        break;
      if ( (PVOID)++v4 >= this[7].Ptr )
        return;
    }
    lpExistingFileName = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpExistingFileName);
    v21 = -1LL;
    v22 = -1LL;
    if ( (int)TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                a2,
                (const unsigned __int16 *)&lpExistingFileName,
                v7) >= 0 )
    {
      pszPath = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v17 = -1LL;
      v18 = -1LL;
      if ( (int)TemplateDownloadHelpers::GetLocalDirectoryPath((TemplateDownloadHelpers *)&pszPath, v8) >= 0 )
      {
        v9 = pszPath;
        if ( (PathIsDirectoryW(pszPath) || CreateDirectoryW(v9, 0LL))
          && PathCchCombine(pszPathOut, 0x104uLL, v9, *((PCWSTR *)this[6].Ptr + v4)) >= 0
          && (int)StringCchCatW((unsigned __int16 *)pszPathOut, 0x104uLL, L".dll") >= 0
          && CopyFileW(lpExistingFileName, pszPathOut, 0) )
        {
          ppszPath = 0LL;
          v14 = 0LL;
          v15 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
          v14 = -1LL;
          v15 = -1LL;
          if ( SHGetKnownFolderPath(&FOLDERID_SearchTemplates, 0x8000u, 0LL, &ppszPath) >= 0 )
          {
            v10 = this[6].Ptr;
            memset(pszMore, 0, sizeof(pszMore));
            if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                        (wchar_t **)pszMore,
                        L"%s*.dll",
                        v10[v4]) >= 0
              && PathCchCombine(FileName, 0x104uLL, ppszPath, pszMore[0]) >= 0 )
            {
              FirstFile = FindFirstFileExW(FileName, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 0);
              if ( (int)ResultFromWin32Handle(FirstFile, &hFindFile) >= 0 )
              {
                memset(pszStr2, 0, sizeof(pszStr2));
                if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                            (wchar_t **)pszStr2,
                            L"%s.dll",
                            a2) >= 0 )
                {
                  do
                  {
                    if ( StrCmpICW(FindFileData.cFileName, pszStr2[0]) )
                    {
                      if ( PathCchCombine(v28, 0x104uLL, ppszPath, FindFileData.cFileName) >= 0 )
                      {
                        DeleteFileW(v28);
                        PathRemoveExtensionW(FindFileData.cFileName);
                        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 21, v25);
                        TemplateDownloadHelpers::RemoveTemplateFromArray(
                          (TemplateDownloadHelpers *)&this[22],
                          (struct CSimpleCaseInsensitiveOrdinalStringArray *)FindFileData.cFileName,
                          v12);
                        Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(v25);
                      }
                    }
                  }
                  while ( FindNextFileW(hFindFile, &FindFileData) );
                }
                FindClose(hFindFile);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszStr2);
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszMore);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpExistingFileName);
  }
}
