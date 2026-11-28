/*
 * XREFs of ?InternalRelease@?$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x18012018C
 * Callers:
 *     ??1CGridModelModify@@UEAA@XZ @ 0x1801146D8 (--1CGridModelModify@@UEAA@XZ.c)
 *     ??1CTileController@@EEAA@XZ @ 0x180117230 (--1CTileController@@EEAA@XZ.c)
 *     ?Shutdown@CTileController@@UEAAXXZ @ 0x180117860 (-Shutdown@CTileController@@UEAAXXZ.c)
 *     ?SetLayout@CTileView@@UEAAXPEAUIGridLayout@@@Z @ 0x180119DE0 (-SetLayout@CTileView@@UEAAXPEAUIGridLayout@@@Z.c)
 *     ?Shutdown@CTileView@@UEAAXXZ @ 0x18011ACE0 (-Shutdown@CTileView@@UEAAXXZ.c)
 *     ?SetLayout@CTileRearrangeEngine@@UEAAXPEAUIGridLayout@@@Z @ 0x18011D1D0 (-SetLayout@CTileRearrangeEngine@@UEAAXPEAUIGridLayout@@@Z.c)
 *     ??1CTileRearrangeEngine@@EEAA@XZ @ 0x18011D33C (--1CTileRearrangeEngine@@EEAA@XZ.c)
 *     ??1CGroupRearrangeEngine@@EEAA@XZ @ 0x18011FE30 (--1CGroupRearrangeEngine@@EEAA@XZ.c)
 *     ??4?$ComPtr@UIGridLayoutModify@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGridLayoutModify@@@Z @ 0x1801201D8 (--4-$ComPtr@UIGridLayoutModify@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGridLayoutModify@@@Z.c)
 *     ?Shutdown@CGroupBasedSummaryViewProvider@@UEAAXXZ @ 0x1801203F0 (-Shutdown@CGroupBasedSummaryViewProvider@@UEAAXXZ.c)
 *     ??_GCGroupBasedSummaryViewProvider@@UEAAPEAXI@Z @ 0x180120420 (--_GCGroupBasedSummaryViewProvider@@UEAAPEAXI@Z.c)
 *     CApplicationStartMenuTileLayout_Create @ 0x1801207B0 (CApplicationStartMenuTileLayout_Create.c)
 *     ?_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180121CC4 (-_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 *     ??1CStartMenuHost@@EEAA@XZ @ 0x1802A0CB0 (--1CStartMenuHost@@EEAA@XZ.c)
 *     ?_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ @ 0x1802A7244 (-_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ.c)
 *     ?SetMode@CGridPresentationMode@@QEAAJW4GRID_PRESENTATION_MODE@@W4GridContent@ViewChangeAnimation@@W4LAUNCHER_VIEW_SWITCH_ITEM_SOURCE@@K@Z @ 0x1802B0664 (-SetMode@CGridPresentationMode@@QEAAJW4GRID_PRESENTATION_MODE@@W4GridContent@ViewChangeAnimation.c)
 *     ??_GCDeferredImageLoader@@EEAAPEAXI@Z @ 0x1802C8600 (--_GCDeferredImageLoader@@EEAAPEAXI@Z.c)
 *     ?Shutdown@CDeferredImageLoader@@UEAAJXZ @ 0x1802C89F0 (-Shutdown@CDeferredImageLoader@@UEAAJXZ.c)
 *     ??1CTickle@@QEAA@XZ @ 0x1802CC9B0 (--1CTickle@@QEAA@XZ.c)
 *     ??1CTileView@@MEAA@XZ @ 0x1802CCA54 (--1CTileView@@MEAA@XZ.c)
 *     ??1CFakeTileHost@@UEAA@XZ @ 0x1802E58AC (--1CFakeTileHost@@UEAA@XZ.c)
 *     ??1CGridGroup@@UEAA@XZ @ 0x1802E5950 (--1CGridGroup@@UEAA@XZ.c)
 *     ??1CSummaryGridRoot@@UEAA@XZ @ 0x1802ED448 (--1CSummaryGridRoot@@UEAA@XZ.c)
 *     ?Init@CSummaryGridRoot@@QEAAJW4GRID_LAYOUT_DIRECTION@@W4DEVICE_SCALE_FACTOR@@PEAUITileView@@PEAUCSize@Geometry@@3W4SUMMARY_VIEW_LAYOUT@@@Z @ 0x1802EE02C (-Init@CSummaryGridRoot@@QEAAJW4GRID_LAYOUT_DIRECTION@@W4DEVICE_SCALE_FACTOR@@PEAUITileView@@PEAU.c)
 *     ?StopRearranging@CGroupRearrangePreview@@QEAAXXZ @ 0x1802F4FC4 (-StopRearranging@CGroupRearrangePreview@@QEAAXXZ.c)
 *     CApplicationTileLayout_Create @ 0x180597A30 (CApplicationTileLayout_Create.c)
 *     CListTileLayout_Create @ 0x180597B00 (CListTileLayout_Create.c)
 *     CSearchTileLayout_Create @ 0x180597BD0 (CSearchTileLayout_Create.c)
 *     CSummaryGridLayout_Create @ 0x180597CB4 (CSummaryGridLayout_Create.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIGridLayoutModify@@UIGridLayout@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@U?$ChainInterfaces@UIScaledLayout@@UIGridLayout@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801202C0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIGridLayoutModify@@UIGridLayout@@VN.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IGridLayout>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(__int64); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IGridLayoutModify,IGridLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IScaledLayout,IGridLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IGridLayoutModify,IGridLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IScaledLayout,IGridLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
