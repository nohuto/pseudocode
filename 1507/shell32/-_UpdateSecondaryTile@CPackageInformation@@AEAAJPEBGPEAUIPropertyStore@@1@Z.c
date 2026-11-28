/*
 * XREFs of ?_UpdateSecondaryTile@CPackageInformation@@AEAAJPEBGPEAUIPropertyStore@@1@Z @ 0x1803D539C
 * Callers:
 *     ?_CopySecondaryTile@CPackageInformation@@AEAAJPEAUIPropertyStore@@0PEBG@Z @ 0x1803D3FD4 (-_CopySecondaryTile@CPackageInformation@@AEAAJPEAUIPropertyStore@@0PEBG@Z.c)
 *     ?_PackageTilesEnumCallback@CPackageInformation@@AEAAXPEBGPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z @ 0x1803D4B2C (-_PackageTilesEnumCallback@CPackageInformation@@AEAAXPEBGPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?FixUpImagePropertiesAndCopyFiles@SecondaryTileHelpers@@SAJW4FUIPACFOPTIONS@@PEAUIPropertyStore@@P6AJ1HPEBG222@ZP6AJ2@Z@Z @ 0x1805939E8 (-FixUpImagePropertiesAndCopyFiles@SecondaryTileHelpers@@SAJW4FUIPACFOPTIONS@@PEAUIPropertyStore@.c)
 *     ?FixUpPackageProperties@@YAJPEAUIPropertyStore@@0@Z @ 0x180594004 (-FixUpPackageProperties@@YAJPEAUIPropertyStore@@0@Z.c)
 *     ?RegisterForPushNotifications@SecondaryTileHelpers@@SAJPEAUIPropertyStore@@0@Z @ 0x180594348 (-RegisterForPushNotifications@SecondaryTileHelpers@@SAJPEAUIPropertyStore@@0@Z.c)
 */

__int64 __fastcall CPackageInformation::_UpdateSecondaryTile(
        CPackageInformation *this,
        const unsigned __int16 *a2,
        struct IPropertyStore *a3,
        struct IPropertyStore *a4)
{
  __int64 v7; // rcx
  int fixed; // ebx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF

  fixed = FixUpPackageProperties(a3, a4);
  if ( fixed >= 0 )
  {
    SecondaryTileHelpers::FixUpImagePropertiesAndCopyFiles(v7, a4);
    fixed = ((__int64 (__fastcall *)(struct IPropertyStore *))a4->lpVtbl->Commit)(a4);
    if ( fixed >= 0 )
    {
      SecondaryTileHelpers::RegisterForPushNotifications(a3, a4);
      v10 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
      fixed = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, __int64 *))a4->lpVtbl->QueryInterface)(
                a4,
                &GUID_0000010b_0000_0000_c000_000000000046,
                &v10);
      if ( fixed >= 0 )
        fixed = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, _QWORD))(*(_QWORD *)v10 + 48LL))(
                  v10,
                  a2,
                  0LL);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
    }
  }
  return (unsigned int)fixed;
}
