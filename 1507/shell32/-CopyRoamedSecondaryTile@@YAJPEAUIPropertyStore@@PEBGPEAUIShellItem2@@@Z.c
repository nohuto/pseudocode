/*
 * XREFs of ?CopyRoamedSecondaryTile@@YAJPEAUIPropertyStore@@PEBGPEAUIShellItem2@@@Z @ 0x18059365C
 * Callers:
 *     sub_1801F0B10 @ 0x1801F0B10 (sub_1801F0B10.c)
 * Callees:
 *     ??$GetBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x180025A6C (--$GetBoolean@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@IEAAKXZ @ 0x18002AD40 (-InternalRelease@-$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     CopyPropertyStore @ 0x180507DFC (CopyPropertyStore.c)
 *     ?CopyLinkTargetAsProperty@@YAJPEAUIPropertyStore@@0@Z @ 0x180593504 (-CopyLinkTargetAsProperty@@YAJPEAUIPropertyStore@@0@Z.c)
 *     ?FixUpImagePropertiesAndCopyFiles@SecondaryTileHelpers@@SAJW4FUIPACFOPTIONS@@PEAUIPropertyStore@@P6AJ1HPEBG222@ZP6AJ2@Z@Z @ 0x1805939E8 (-FixUpImagePropertiesAndCopyFiles@SecondaryTileHelpers@@SAJW4FUIPACFOPTIONS@@PEAUIPropertyStore@.c)
 *     ?FixUpPackageProperties@@YAJPEAUIPropertyStore@@0@Z @ 0x180594004 (-FixUpPackageProperties@@YAJPEAUIPropertyStore@@0@Z.c)
 *     ?RegisterForPushNotifications@SecondaryTileHelpers@@SAJPEAUIPropertyStore@@0@Z @ 0x180594348 (-RegisterForPushNotifications@SecondaryTileHelpers@@SAJPEAUIPropertyStore@@0@Z.c)
 */

__int64 __fastcall CopyRoamedSecondaryTile(
        struct IPropertyStore *a1,
        const unsigned __int16 *a2,
        struct IShellItem2 *a3)
{
  int fixed; // ebx
  __int64 v6; // rcx
  bool v8; // [rsp+30h] [rbp-40h] BYREF
  void *ppv; // [rsp+38h] [rbp-38h] BYREF
  struct IPropertyStore *v10; // [rsp+40h] [rbp-30h] BYREF
  BOOL v11[2]; // [rsp+48h] [rbp-28h] BYREF
  PROPERTYKEY v12; // [rsp+50h] [rbp-20h] BYREF

  ppv = 0LL;
  fixed = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( fixed >= 0 )
  {
    fixed = CopyPropertyStore((__int64)ppv, (__int64)a1);
    if ( fixed >= 0 )
    {
      v10 = 0LL;
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v10);
      fixed = ((__int64 (__fastcall *)(struct IShellItem2 *, void *, __int64))a3->lpVtbl->GetPropertyStoreForKeys)(
                a3,
                &unk_1806B7A80,
                5LL);
      if ( fixed >= 0 )
      {
        fixed = FixUpPackageProperties(v10, (struct IPropertyStore *)ppv);
        if ( fixed >= 0 )
        {
          v12 = PKEY_AppUserModel_IsDualMode;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetBoolean<_tagpropertykey>(
                      (__int64)&v10,
                      (__int128 *)&v12,
                      &v8) >= 0
            && v8 )
          {
            fixed = CopyLinkTargetAsProperty(v10, (struct IPropertyStore *)ppv);
          }
          if ( fixed >= 0 )
          {
            fixed = SecondaryTileHelpers::FixUpImagePropertiesAndCopyFiles(v6, ppv);
            if ( fixed >= 0 )
            {
              *(_QWORD *)v11 = 0LL;
              Microsoft::WRL::ComPtr<IApplicationTileInformation>::InternalRelease((CApplicationTileInformation **)v11);
              fixed = CoCreateInstance(
                        &CLSID_ApplicationTileInformation,
                        0LL,
                        1u,
                        &GUID_78e86568_2d1d_4e24_b0ec_6393fa452b3e,
                        (LPVOID *)v11);
              if ( fixed >= 0 )
              {
                fixed = (*(__int64 (__fastcall **)(_QWORD, void *))(**(_QWORD **)v11 + 32LL))(*(_QWORD *)v11, ppv);
                if ( fixed >= 0 )
                {
                  fixed = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v11 + 120LL))(*(_QWORD *)v11);
                  if ( fixed >= 0 )
                    SecondaryTileHelpers::RegisterForPushNotifications(v10, a1);
                }
              }
              Microsoft::WRL::ComPtr<IApplicationTileInformation>::InternalRelease((CApplicationTileInformation **)v11);
            }
          }
        }
      }
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v10);
    }
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&ppv);
  return (unsigned int)fixed;
}
