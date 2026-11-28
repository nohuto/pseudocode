/*
 * XREFs of ?UpdateCategory@CPackageInformation@@UEAAJI@Z @ 0x1803D3A70
 * Callers:
 *     <none>
 * Callees:
 *     IPropertyStore_GetString @ 0x18004B9D8 (IPropertyStore_GetString.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPackageInformation::UpdateCategory(CPackageInformation *this, int a2)
{
  unsigned int v4; // esi
  int i; // ebx
  __int64 v6; // rdi
  int v7; // eax
  __int16 v9; // [rsp+20h] [rbp-50h] BYREF
  int v10; // [rsp+28h] [rbp-48h]
  __int64 v11; // [rsp+38h] [rbp-38h] BYREF
  __int64 v12; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v13; // [rsp+48h] [rbp-28h] BYREF
  PWSTR v14; // [rsp+50h] [rbp-20h] BYREF
  __int64 v15; // [rsp+58h] [rbp-18h]
  __int64 v16; // [rsp+60h] [rbp-10h]

  v4 = 0;
  for ( i = (*(__int64 (__fastcall **)(CPackageInformation *, unsigned int *))(*(_QWORD *)this + 64LL))(this, &v13);
        i >= 0;
        ++v4 )
  {
    if ( v4 >= v13 )
      break;
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
    i = (*(__int64 (__fastcall **)(CPackageInformation *, _QWORD, GUID *, __int64 *))(*(_QWORD *)this + 72LL))(
          this,
          v4,
          &GUID_df5215b5_fad0_42c0_933b_287727b1cd0c,
          &v12);
    if ( i >= 0 )
    {
      v11 = 0LL;
      v6 = v12;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
      v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, &v11);
      v14 = 0LL;
      i = v7;
      v15 = 0LL;
      v16 = 0LL;
      if ( v7 >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
        v15 = -1LL;
        v16 = -1LL;
        if ( (int)IPropertyStore_GetString(v11, (__int64)&PKEY_AppUserModel_ParentID, &v14) < 0 )
        {
          v9 = 19;
          v10 = a2;
          i = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v11 + 48LL))(
                v11,
                &PKEY_Launcher_WinStoreCategoryId,
                &v9);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
  }
  return (unsigned int)i;
}
