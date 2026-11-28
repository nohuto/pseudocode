/*
 * XREFs of ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1801E56C0
 * Callers:
 *     ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x180021F24 (-_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z.c)
 *     ?SetForceDownload@@YAJPEAUIShellItem@@_N@Z @ 0x1801E6C08 (-SetForceDownload@@YAJPEAUIShellItem@@_N@Z.c)
 *     ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1801E6F24 (-_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFile@Storage@.c)
 *     ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z @ 0x1801E7F8C (-_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder.c)
 *     ?_LaunchPicker@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x1801E8DB8 (-_LaunchPicker@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z.c)
 *     ?_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x1801E8F58 (-_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z.c)
 *     ?_CreateBackStackMediaPlaybackDataSource@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIMediaPlaybackDataSource@@@Z @ 0x1801FCB48 (-_CreateBackStackMediaPlaybackDataSource@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIMediaPlaybackDataS.c)
 *     ?GetForceDownload@@YAJPEAUIShellItem@@PEA_N@Z @ 0x18027222C (-GetForceDownload@@YAJPEAUIShellItem@@PEA_N@Z.c)
 *     ?OnItemError@CTileModel@@UEAAJPEAUIShellItem@@J@Z @ 0x1802B4E40 (-OnItemError@CTileModel@@UEAAJPEAUIShellItem@@J@Z.c)
 *     ?_TileElementFromShellItem@CTileView@@AEAAJPEAUIShellItem@@PEAPEAVElement@DirectUI@@@Z @ 0x1802D9FA8 (-_TileElementFromShellItem@CTileView@@AEAAJPEAUIShellItem@@PEAPEAVElement@DirectUI@@@Z.c)
 *     ?_PackageFullNameFromPunk@CAppSpaceXMLParser@@CAJV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAPEAG@Z @ 0x180311C9C (-_PackageFullNameFromPunk@CAppSpaceXMLParser@@CAJV-$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAPEAG@Z.c)
 *     ?InitializeMRTResourceManager@TileUtils@@YAJPEAUIMrtResourceManager@@PEAUIShellItem@@@Z @ 0x180326148 (-InitializeMRTResourceManager@TileUtils@@YAJPEAUIMrtResourceManager@@PEAUIShellItem@@@Z.c)
 *     ?GetAt@CSelectedContactsArray@@UEAAJIPEAPEAUIContactInformation@Contacts@ApplicationModel@Windows@@@Z @ 0x1803C0170 (-GetAt@CSelectedContactsArray@@UEAAJIPEAPEAUIContactInformation@Contacts@ApplicationModel@Window.c)
 *     ?LoadContactAt@CSelectedContactsArray2@@QEAAJIPEAUIShellItemArray@@PEAPEAUIContact@Contacts@ApplicationModel@Windows@@@Z @ 0x1803C4F54 (-LoadContactAt@CSelectedContactsArray2@@QEAAJIPEAUIShellItemArray@@PEAPEAUIContact@Contacts@Appl.c)
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x18052361C (-IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z.c)
 *     ?LogLaunch@LauncherTelemetry@@YAXPEAUIShellItem@@W4Location@1@@Z @ 0x18056520C (-LogLaunch@LauncherTelemetry@@YAXPEAUIShellItem@@W4Location@1@@Z.c)
 *     ?ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemArray@@W4FileUsageType@123@W4FileUsageFlags@123@PEBG3@Z @ 0x18056AED4 (-ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemAr.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        unsigned int a3)
{
  int v5; // esi
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v5 = (**a2)(a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64))(*(_QWORD *)v7 + 64LL))(
           v7,
           a3,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
