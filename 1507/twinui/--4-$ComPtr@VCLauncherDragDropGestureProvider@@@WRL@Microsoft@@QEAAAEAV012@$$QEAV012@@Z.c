/*
 * XREFs of ??4?$ComPtr@VCLauncherDragDropGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1802B97DC
 * Callers:
 *     ?s_QueueDelayedTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18000D93C (-s_QueueDelayedTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUI.c)
 *     ??$RuntimeClassInitialize@HV_lambda_63527b099a67309bde23b40bd0fb79ce_@@@CLambdaCommandHandler@@QEAAJIHAEBV_lambda_63527b099a67309bde23b40bd0fb79ce_@@@Z @ 0x180287D00 (--$RuntimeClassInitialize@HV_lambda_63527b099a67309bde23b40bd0fb79ce_@@@CLambdaCommandHandler@@Q.c)
 *     ??$RuntimeClassInitialize@HV_lambda_eb20b26cbfbc483e318528a5f3ed1225_@@@CLambdaCommandHandler@@QEAAJIHAEBV_lambda_eb20b26cbfbc483e318528a5f3ed1225_@@@Z @ 0x180287DC0 (--$RuntimeClassInitialize@HV_lambda_eb20b26cbfbc483e318528a5f3ed1225_@@@CLambdaCommandHandler@@Q.c)
 *     ?_GetAlphabeticGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z @ 0x1802BA75C (-_GetAlphabeticGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z.c)
 *     ?_GetCategoryDesktopGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z @ 0x1802BA9BC (-_GetCategoryDesktopGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z.c)
 *     ?_GetCategoryModernGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z @ 0x1802BABAC (-_GetCategoryModernGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z.c)
 *     ?_GetInstallOrderGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z @ 0x1802BAE54 (-_GetInstallOrderGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z.c)
 *     ?_GetMFUGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z @ 0x1802BB03C (-_GetMFUGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z.c)
 *     ?_GetSuitesGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z @ 0x1802BB20C (-_GetSuitesGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z.c)
 *     ?Create@CInstallOrderSubGroupFactory@GridGrouping@@SAJPEAVCDataCache@2@0PEAUILauncherTilePropertyCache@@PEAPEAUISubGroupFactory@2@@Z @ 0x1802BDE2C (-Create@CInstallOrderSubGroupFactory@GridGrouping@@SAJPEAVCDataCache@2@0PEAUILauncherTilePropert.c)
 *     ?Create@CMFUSubGroupFactory@GridGrouping@@SAJPEAVCDataCache@2@0PEAPEAUISubGroupFactory@2@@Z @ 0x1802BE094 (-Create@CMFUSubGroupFactory@GridGrouping@@SAJPEAVCDataCache@2@0PEAPEAUISubGroupFactory@2@@Z.c)
 *     ?Initialize@CGridGroup@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x1802E6DF0 (-Initialize@CGridGroup@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ?Initialize@CGridTower@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x1802EAECC (-Initialize@CGridTower@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ?SetReflowHint@CSubGroupLabelElement@@UEAAJAEBUELEMENT_REFLOW_HINT@@0HHH_N@Z @ 0x1802ECC60 (-SetReflowHint@CSubGroupLabelElement@@UEAAJAEBUELEMENT_REFLOW_HINT@@0HHH_N@Z.c)
 *     ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x180343920 (-_InitializeRearrange@CAppListTileElement@@AEAAJXZ.c)
 *     ?Initialize@CGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x180346690 (-Initialize@CGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ?Initialize@CGridListTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x180358EA4 (-Initialize@CGridListTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ?_InitializeBehaviors@CFileSystemElement@@IEAAXXZ @ 0x1803680F4 (-_InitializeBehaviors@CFileSystemElement@@IEAAXXZ.c)
 *     ?_UpdateThumbnailRenderBehavior@CFileSystemElement@@IEAAJXZ @ 0x180368C18 (-_UpdateThumbnailRenderBehavior@CFileSystemElement@@IEAAJXZ.c)
 *     ?QueryService@CBasketActionBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180432C90 (-QueryService@CBasketActionBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<CLauncherDragDropGestureProvider>::operator=(__int64 *a1, char *a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( &v6 != a2 )
  {
    v3 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v4 = *a1;
  *a1 = v3;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return a1;
}
