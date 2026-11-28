/*
 * XREFs of ?InternalRelease@?$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ @ 0x18002A5F8
 * Callers:
 *     ??_GCApplicationTileInformation@@EEAAPEAXI@Z @ 0x1800242C0 (--_GCApplicationTileInformation@@EEAAPEAXI@Z.c)
 *     ?SetTileFolder@CApplicationTileInformation@@UEAAJPEAUICachedFolderPath@@@Z @ 0x180025480 (-SetTileFolder@CApplicationTileInformation@@UEAAJPEAUICachedFolderPath@@@Z.c)
 *     ?_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z @ 0x180027960 (-_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z.c)
 *     ?_ShowOrUpdateSecondaryTiles@CPackageInformation@@AEAAX_N@Z @ 0x180028800 (-_ShowOrUpdateSecondaryTiles@CPackageInformation@@AEAAX_N@Z.c)
 *     ?_EnsurePackageTilesFolder@CPackageInformation@@AEAAJXZ @ 0x180028E10 (-_EnsurePackageTilesFolder@CPackageInformation@@AEAAJXZ.c)
 *     ??1CPackageInformation@@EEAA@XZ @ 0x18002981C (--1CPackageInformation@@EEAA@XZ.c)
 *     ?GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z @ 0x18002A4AC (-GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z.c)
 *     ?_GetShortcutPath@@YAJPEAUIPropertyStore@@PEBGPEAPEAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z @ 0x18002AACC (-_GetShortcutPath@@YAJPEAUIPropertyStore@@PEBGPEAPEAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAG.c)
 *     ?BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z @ 0x1803C9B10 (-BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UICachedFolderPath@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002A640 (-Release@-$RuntimeClass@U-$InterfaceList@UICachedFolderPath@@VNil@Details@WRL@Microsoft@@@Detail.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease(CCachedFolderPath **a1)
{
  CCachedFolderPath *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(CCachedFolderPath *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(CCachedFolderPath *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ICachedFolderPath,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ICachedFolderPath,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
