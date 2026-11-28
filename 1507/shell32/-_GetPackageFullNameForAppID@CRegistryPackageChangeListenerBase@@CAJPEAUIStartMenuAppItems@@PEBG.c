/*
 * XREFs of ?_GetPackageFullNameForAppID@CRegistryPackageChangeListenerBase@@CAJPEAUIStartMenuAppItems@@PEBGPEAPEAG@Z @ 0x1805A5660
 * Callers:
 *     ?_ReconcilePackageListWithStateStore@CRegistryPackageChangeListenerBase@@AEAAJPEAVCRegistryPackageList@@PEAUIAppItemsState@@AEAV?$CDPANewMem@UAppStateUpdateItem@CRegistryPackageChangeListenerBase@@@@@Z @ 0x180106274 (-_ReconcilePackageListWithStateStore@CRegistryPackageChangeListenerBase@@AEAAJPEAVCRegistryPacka.c)
 * Callees:
 *     IPropertyStore_GetString @ 0x18004B9D8 (IPropertyStore_GetString.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CRegistryPackageChangeListenerBase::_GetPackageFullNameForAppID(
        struct IStartMenuAppItems *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int String; // esi
  unsigned __int16 *v5; // rax
  BOOL v7[2]; // [rsp+30h] [rbp-30h] BYREF
  PWSTR v8; // [rsp+38h] [rbp-28h] BYREF
  __int64 v9; // [rsp+40h] [rbp-20h]
  __int64 v10; // [rsp+48h] [rbp-18h]

  String = (*(__int64 (__fastcall **)(struct IStartMenuAppItems *, _QWORD, const unsigned __int16 *, GUID *, BOOL *))(*(_QWORD *)a1 + 32LL))(
             a1,
             0LL,
             a2,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             v7);
  if ( String >= 0 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
    v9 = -1LL;
    v10 = -1LL;
    String = IPropertyStore_GetString(*(__int64 *)v7, (__int64)&PKEY_AppUserModel_PackageFullName, &v8);
    if ( String >= 0 )
    {
      v5 = v8;
      if ( !v8 || !*v8 )
        String = -2147023728;
      if ( String >= 0 )
      {
        v8 = 0LL;
        v10 = 0LL;
        v9 = 0LL;
        *a3 = v5;
      }
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 16LL))(*(_QWORD *)v7);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  }
  return (unsigned int)String;
}
