/*
 * XREFs of ?PurgeTemporaryStates@CPackageInstallStateStore@@UEAAJXZ @ 0x180105CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPackageInstallStateStoreEnum@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BFD1C (-InternalRelease@-$ComPtr@UIPackageInstallStateStoreEnum@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x1803CAEC8 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 */

__int64 __fastcall CPackageInstallStateStore::PurgeTemporaryStates(CPackageInstallStateStore *this)
{
  HRESULT Instance; // esi
  unsigned int i; // r14d
  __int64 v4; // rdi
  __int64 v5; // rcx
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v7; // [rsp+48h] [rbp-28h] BYREF
  int v8; // [rsp+4Ch] [rbp-24h] BYREF
  __int64 v9; // [rsp+50h] [rbp-20h] BYREF
  __int64 v10; // [rsp+58h] [rbp-18h]
  __int64 v11; // [rsp+60h] [rbp-10h]

  *(_QWORD *)SecuritySet = 0LL;
  Microsoft::WRL::ComPtr<IPackageInstallStateStoreEnum>::InternalRelease((CPackageInstallStateStoreEnum **)SecuritySet);
  Instance = CoCreateInstance(
               &CLSID_PackageInstallStateStoreEnum,
               0LL,
               1u,
               &GUID_30a4846e_08ce_4ab9_8176_ee01f411936c,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 24LL))(*(_QWORD *)SecuritySet);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)SecuritySet + 48LL))(
                   *(_QWORD *)SecuritySet,
                   &v7);
      if ( Instance >= 0 )
      {
        for ( i = 0; i < v7; ++i )
        {
          v9 = 0LL;
          v10 = 0LL;
          v11 = 0LL;
          v4 = *(_QWORD *)SecuritySet;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
          v10 = -1LL;
          v11 = -1LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *, int *))(*(_QWORD *)v4 + 56LL))(v4, i, &v9, &v8) >= 0
            && v8 == 8 )
          {
            CPackageInstallStateStore::_WriteInstallationState(v5, v9, 7LL);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IPackageInstallStateStoreEnum>::InternalRelease((CPackageInstallStateStoreEnum **)SecuritySet);
  return (unsigned int)Instance;
}
