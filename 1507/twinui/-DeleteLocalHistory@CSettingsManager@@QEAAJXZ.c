/*
 * XREFs of ?DeleteLocalHistory@CSettingsManager@@QEAAJXZ @ 0x1802291E0
 * Callers:
 *     ?DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ @ 0x18020C3D0 (-DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x18021AD58 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     ?FindSearchVisitedGroupId@@YA_NPEA_J@Z @ 0x180229854 (-FindSearchVisitedGroupId@@YA_NPEA_J@Z.c)
 *     UADeleteEntry @ 0x18051A834 (UADeleteEntry.c)
 */

__int64 __fastcall CSettingsManager::DeleteLocalHistory(CSettingsManager *this)
{
  HRESULT Error; // ebx
  HANDLE FirstFile; // rax
  __int64 v3; // rcx
  HANDLE hFindFile; // [rsp+38h] [rbp-D0h] BYREF
  PWSTR ppszPath; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v7; // [rsp+48h] [rbp-C0h]
  __int64 v8; // [rsp+50h] [rbp-B8h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2A8h] [rbp+1A0h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_DeleteLocalHistorySettingEntry);
  ppszPath = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v7 = -1LL;
  v8 = -1LL;
  Error = SHGetKnownFolderPath(&FOLDERID_SearchHistory, 0x8000u, 0LL, &ppszPath);
  if ( Error >= 0 )
  {
    Error = PathCchCombine(pszPathOut, 0x104uLL, ppszPath, L"*.lnk");
    if ( Error >= 0 )
    {
      FirstFile = FindFirstFileExW(pszPathOut, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 0);
      Error = ResultFromWin32Handle(FirstFile, &hFindFile);
      if ( Error >= 0 )
      {
        do
        {
          if ( PathCchCombine(pszPathOut, 0x104uLL, ppszPath, FindFileData.cFileName) >= 0 )
            DeleteFileW(pszPathOut);
          PathRemoveExtensionW(FindFileData.cFileName);
          UADeleteEntry(v3, FindFileData.cFileName);
        }
        while ( FindNextFileW(hFindFile, &FindFileData) );
        FindClose(hFindFile);
      }
      if ( Error == -2147024894 )
        Error = 0;
      if ( Error >= 0 )
      {
        hFindFile = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hFindFile);
        Error = CoCreateInstance(
                  &CLSID_TypeAheadSearchHistorySettings,
                  0LL,
                  1u,
                  &GUID_1d90776b_4df7_442b_b4e5_f4bd8ba98c39,
                  &hFindFile);
        if ( Error >= 0 )
          Error = (*(__int64 (__fastcall **)(HANDLE, _QWORD))(*(_QWORD *)hFindFile + 40LL))(hFindFile, 0LL);
        SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RunMRU");
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hFindFile);
        if ( Error >= 0 && FindSearchVisitedGroupId((__int64 *)&hFindFile) )
        {
          if ( DeleteUrlCacheGroup((GROUPID)hFindFile, 2u, 0LL) )
            Error = 0;
          else
            Error = ResultFromKnownLastError();
        }
      }
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_DeleteLocalHistory, Error);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  return (unsigned int)Error;
}
