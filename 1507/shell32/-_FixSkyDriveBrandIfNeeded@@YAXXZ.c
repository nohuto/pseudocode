/*
 * XREFs of ?_FixSkyDriveBrandIfNeeded@@YAXXZ @ 0x180235BD4
 * Callers:
 *     DllInstall @ 0x1802361D0 (DllInstall.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180047620 (SHCreateItemFromParsingName.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     PathComparePaths @ 0x180088010 (PathComparePaths.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHRegGetStringExW @ 0x1800B28F0 (SHRegGetStringExW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     AutoIndexLocation @ 0x1804F41AC (AutoIndexLocation.c)
 *     SetSkyDriveSyncRoot @ 0x1804FED9C (SetSkyDriveSyncRoot.c)
 */

void _FixSkyDriveBrandIfNeeded(void)
{
  void *v0; // [rsp+48h] [rbp-C0h] BYREF
  BOOL SecuritySet[2]; // [rsp+50h] [rbp-B8h] BYREF
  PWSTR ppszPath; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v3; // [rsp+60h] [rbp-A8h]
  __int64 v4; // [rsp+68h] [rbp-A0h]
  PWSTR v5; // [rsp+70h] [rbp-98h] BYREF
  __int64 v6; // [rsp+78h] [rbp-90h]
  __int64 v7; // [rsp+80h] [rbp-88h]
  WCHAR pszPath[264]; // [rsp+88h] [rbp-80h] BYREF

  memset_0(pszPath, 0, 0x208uLL);
  if ( SHRegGetStringExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\SkyDrive",
         &pvParam,
         2u,
         pszPath,
         0x104u) < 0
    || !pszPath[0] )
  {
    pszPath[0] = 0;
    if ( SHRegGetStringExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\SkyDrive",
           L"UserFolder",
           2u,
           pszPath,
           0x104u) >= 0
      || pszPath[0] )
    {
      ppszPath = 0LL;
      v3 = 0LL;
      v4 = 0LL;
      v5 = 0LL;
      v6 = 0LL;
      v7 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
      v3 = -1LL;
      v4 = -1LL;
      if ( SHGetKnownFolderPath(&FOLDERID_SkyDrive, 0x4000u, 0LL, &ppszPath) >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
        v6 = -1LL;
        v7 = -1LL;
        if ( SHGetKnownFolderPath(&FOLDERID_SkyDrive, 0x4400u, 0LL, &v5) >= 0
          && (unsigned int)PathComparePaths(ppszPath, v5) == 2 )
        {
          *(_QWORD *)SecuritySet = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
          if ( CoCreateInstance(
                 &CLSID_KnownFolderManager,
                 0LL,
                 1u,
                 &GUID_2fc35761_0f20_4ab5_80c7_856e9679f228,
                 (LPVOID *)SecuritySet) >= 0
            && (*(int (__fastcall **)(_QWORD, const GUID *, _QWORD, __int64, WCHAR *, _DWORD, _QWORD, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(
                 *(_QWORD *)SecuritySet,
                 &FOLDERID_SkyDrive,
                 0LL,
                 0x8000000LL,
                 pszPath,
                 0,
                 0LL,
                 0LL) >= 0 )
          {
            v0 = 0LL;
            Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v0);
            if ( SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v0) >= 0 )
              AutoIndexLocation(v0);
            Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v0);
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
      v3 = -1LL;
      v4 = -1LL;
      SHGetKnownFolderPath(&FOLDERID_SkyDrive, 0x800u, 0LL, &ppszPath);
      SetSkyDriveSyncRoot(pszPath);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    }
  }
}
