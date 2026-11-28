/*
 * XREFs of ?InternalRelease@?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@IEAAKXZ @ 0x18002AD40
 * Callers:
 *     ?_Load@CPackageInformation@@AEAAJPEAUIXMLDOMDocument@@PEBG111H@Z @ 0x180028BC4 (-_Load@CPackageInformation@@AEAAJPEAUIXMLDOMDocument@@PEBG111H@Z.c)
 *     ?_CreateAppInfo@CPackageInformation@@AEAAJHPEAUPACKAGE_INFORMATION@1@PEAPEAUIApplicationTileInformation@@@Z @ 0x180029160 (-_CreateAppInfo@CPackageInformation@@AEAAJHPEAUPACKAGE_INFORMATION@1@PEAPEAUIApplicationTileInfo.c)
 *     ??1CPackageInformation@@EEAA@XZ @ 0x18002981C (--1CPackageInformation@@EEAA@XZ.c)
 *     ?DeleteApplicationTileInfoAt@CPackageInformation@@UEAAJK@Z @ 0x1803D1480 (-DeleteApplicationTileInfoAt@CPackageInformation@@UEAAJK@Z.c)
 *     ?LoadPreinstallTiles@CPackageInformation@@UEAAJPEBGPEAPEAUIPropertyStore@@IH@Z @ 0x1803D24B0 (-LoadPreinstallTiles@CPackageInformation@@UEAAJPEBGPEAPEAUIPropertyStore@@IH@Z.c)
 *     ?SaveSecondaryTile@CSecondaryTileFile@@QEAAXPEAVCPackageInformation@@@Z @ 0x1803D30C0 (-SaveSecondaryTile@CSecondaryTileFile@@QEAAXPEAVCPackageInformation@@@Z.c)
 *     ?SetOldPackageInformation@CPackageInformation@@UEAAJPEAUIPackageInformation@@@Z @ 0x1803D3680 (-SetOldPackageInformation@CPackageInformation@@UEAAJPEAUIPackageInformation@@@Z.c)
 *     ?UpdateTemporaryLogos@CPackageInformation@@UEAAJPEAPEAUIPropertyStore@@I@Z @ 0x1803D3BF0 (-UpdateTemporaryLogos@CPackageInformation@@UEAAJPEAPEAUIPropertyStore@@I@Z.c)
 *     ?_LoadFromDisk@CPackageInformation@@AEAAJPEBGW4SECONDARY_TILES_COMMIT_TYPE@@@Z @ 0x1803D450C (-_LoadFromDisk@CPackageInformation@@AEAAJPEBGW4SECONDARY_TILES_COMMIT_TYPE@@@Z.c)
 *     ?CopyRoamedSecondaryTile@@YAJPEAUIPropertyStore@@PEBGPEAUIShellItem2@@@Z @ 0x18059365C (-CopyRoamedSecondaryTile@@YAJPEAUIPropertyStore@@PEBGPEAUIShellItem2@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationTileInformation@@U?$InterfaceList@UIApplicationTileInformationPriv@@U?$InterfaceList@UIApplicationViewManifestInformation@@U?$InterfaceList@UIPersist@@U?$InterfaceList@UIPersistStream@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002AE40 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationTileInformation@@U-$InterfaceList@UIApplic.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IApplicationTileInformation>::InternalRelease(
        CApplicationTileInformation **a1)
{
  CApplicationTileInformation *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(CApplicationTileInformation *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(CApplicationTileInformation *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationTileInformation,Microsoft::WRL::Details::InterfaceList<IApplicationTileInformationPriv,Microsoft::WRL::Details::InterfaceList<IApplicationViewManifestInformation,Microsoft::WRL::Details::InterfaceList<IPersist,Microsoft::WRL::Details::InterfaceList<IPersistStream,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationTileInformation,Microsoft::WRL::Details::InterfaceList<IApplicationTileInformationPriv,Microsoft::WRL::Details::InterfaceList<IApplicationViewManifestInformation,Microsoft::WRL::Details::InterfaceList<IPersist,Microsoft::WRL::Details::InterfaceList<IPersistStream,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
