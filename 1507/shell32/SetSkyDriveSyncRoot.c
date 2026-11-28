/*
 * XREFs of SetSkyDriveSyncRoot @ 0x1804FED9C
 * Callers:
 *     ?_FixSkyDriveBrandIfNeeded@@YAXXZ @ 0x180235BD4 (-_FixSkyDriveBrandIfNeeded@@YAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B3200 (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SetSkyDriveSyncRoot(__int64 a1)
{
  HRESULT Instance; // ebx
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-10h] BYREF
  BOOL ppv[2]; // [rsp+38h] [rbp-8h] BYREF

  *(_QWORD *)SecuritySet = 0LL;
  Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((CStorageProviderInfo **)SecuritySet);
  Instance = CoCreateInstance(
               &CLSID_StorageProviderInfo,
               0LL,
               1u,
               &GUID_64a3bc5d_7c09_4bad_af82_799f13b9955a,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *))(**(_QWORD **)SecuritySet + 32LL))(
                 *(_QWORD *)SecuritySet,
                 L"SkyDrive");
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (**)(_QWORD, const wchar_t *, ...))(**(_QWORD **)SecuritySet + 72LL))(
                   *(_QWORD *)SecuritySet,
                   L"@%SystemRoot%\\System32\\SettingSyncCore.dll,-1024");
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (**)(_QWORD, const wchar_t *, ...))(**(_QWORD **)SecuritySet + 96LL))(
                     *(_QWORD *)SecuritySet,
                     L"%SystemRoot%\\system32\\imageres.dll,-1040");
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)SecuritySet + 136LL))(
                       *(_QWORD *)SecuritySet,
                       31LL,
                       31LL);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(_QWORD, GUID *))(**(_QWORD **)SecuritySet + 112LL))(
                         *(_QWORD *)SecuritySet,
                         &CLSID_SkyDriveSyncRootHandler);
            if ( Instance >= 0 )
            {
              *(_QWORD *)ppv = 0LL;
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)ppv);
              Instance = CoCreateInstance(
                           &CLSID_SyncRootManager,
                           0LL,
                           1u,
                           &GUID_1263ae13_1a76_444f_9203_3bc9ba482e3f,
                           (LPVOID *)ppv);
              if ( Instance >= 0 )
              {
                Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)ppv + 56LL))(
                             *(_QWORD *)ppv,
                             *(_QWORD *)SecuritySet);
                if ( Instance >= 0 )
                  Instance = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, __int64))(**(_QWORD **)ppv + 80LL))(
                               *(_QWORD *)ppv,
                               L"SkyDrive",
                               a1);
              }
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)ppv);
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((CStorageProviderInfo **)SecuritySet);
  return (unsigned int)Instance;
}
