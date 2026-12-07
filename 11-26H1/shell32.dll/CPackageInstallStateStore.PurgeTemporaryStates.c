/*
 * XREFs of ?PurgeTemporaryStates@CPackageInstallStateStore@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPackageInstallStateStore::PurgeTemporaryStates(CPackageInstallStateStore *this)
{
  HRESULT v1; // esi
  unsigned int i; // r14d
  LPVOID v3; // rdi
  int (__fastcall *v4)(LPVOID, _QWORD, const WCHAR **, int *); // rbx
  __int64 v5; // rcx
  unsigned int v7; // [rsp+40h] [rbp-40h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-38h] BYREF
  int v9; // [rsp+50h] [rbp-30h] BYREF
  const WCHAR *v10; // [rsp+58h] [rbp-28h] BYREF
  __int64 v11; // [rsp+60h] [rbp-20h]
  __int64 v12; // [rsp+68h] [rbp-18h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v1 = CoCreateInstance(&CLSID_PackageInstallStateStoreEnum, 0LL, 1u, &GUID_30a4846e_08ce_4ab9_8176_ee01f411936c, &ppv);
  if ( v1 >= 0 )
  {
    v1 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 24LL))(ppv);
    if ( v1 >= 0 )
    {
      v7 = 0;
      v1 = (*(__int64 (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)ppv + 48LL))(ppv, &v7);
      if ( v1 >= 0 )
      {
        for ( i = 0; i < v7; ++i )
        {
          v10 = 0LL;
          v11 = 0LL;
          v12 = 0LL;
          v9 = 0;
          v3 = ppv;
          v4 = *(int (__fastcall **)(LPVOID, _QWORD, const WCHAR **, int *))(*(_QWORD *)ppv + 56LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v10);
          v11 = -1LL;
          v12 = -1LL;
          if ( v4(v3, i, &v10, &v9) >= 0 && v9 == 8 )
          {
            CPackageInstallStateStore::_WriteInstallationState(v5, v10, 7, 0, 0, 0, 0);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v10);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v1;
}
