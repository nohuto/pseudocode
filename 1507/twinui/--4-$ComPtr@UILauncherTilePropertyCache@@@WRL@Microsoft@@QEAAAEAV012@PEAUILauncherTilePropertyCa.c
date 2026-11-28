/*
 * XREFs of ??4?$ComPtr@UILauncherTilePropertyCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUILauncherTilePropertyCache@@@Z @ 0x180130998
 * Callers:
 *     ?Initialize@CTileModel@@QEAAJPEAUILauncherTilePropertyCache@@@Z @ 0x180113E10 (-Initialize@CTileModel@@QEAAJPEAUILauncherTilePropertyCache@@@Z.c)
 *     ??0CGroupShaper@GridGrouping@@IEAA@PEAUITileModel@@PEAUITileItemDataSourceSink@@PEAUIAppIDMap@@PEAUILauncherTilePropertyCache@@@Z @ 0x18012444C (--0CGroupShaper@GridGrouping@@IEAA@PEAUITileModel@@PEAUITileItemDataSourceSink@@PEAUIAppIDMap@@P.c)
 *     ?_GetInstallOrderGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z @ 0x1802BAE54 (-_GetInstallOrderGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z.c)
 *     ?Create@CInstallOrderSubGroupFactory@GridGrouping@@SAJPEAVCDataCache@2@0PEAUILauncherTilePropertyCache@@PEAPEAUISubGroupFactory@2@@Z @ 0x1802BDE2C (-Create@CInstallOrderSubGroupFactory@GridGrouping@@SAJPEAVCDataCache@2@0PEAUILauncherTilePropert.c)
 *     ?_GetDataFromSource@CSubGroupInstallOrderSortDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPEAUIUnknown@@@Z @ 0x1802C35F0 (-_GetDataFromSource@CSubGroupInstallOrderSortDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IP.c)
 *     ?s_CreateInstance@CTileItem@@SAJPEBGPEAUIUnknown@@W4DEVICE_SCALE_FACTOR@@2W4TILE_ZOOM_LEVEL@@W4TILE_THEME_SELECTOR@@W4TILE_DUI_TEMPLATE@@PEAUILauncherTilePropertyCache@@PEAPEAUITileItem@@@Z @ 0x180333E64 (-s_CreateInstance@CTileItem@@SAJPEBGPEAUIUnknown@@W4DEVICE_SCALE_FACTOR@@2W4TILE_ZOOM_LEVEL@@W4T.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UILauncherTilePropertyCache@@@WRL@Microsoft@@IEAAKXZ @ 0x18013094C (-InternalRelease@-$ComPtr@UILauncherTilePropertyCache@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<ILauncherTilePropertyCache>::operator=(__int64 *a1, volatile int *a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( (volatile int *)*a1 != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(volatile int *))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = *a1;
    *a1 = (__int64)a2;
    Microsoft::WRL::ComPtr<ILauncherTilePropertyCache>::InternalRelease(&v5, a2);
  }
  return a1;
}
