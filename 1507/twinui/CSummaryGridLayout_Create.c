/*
 * XREFs of CSummaryGridLayout_Create @ 0x180597CB4
 * Callers:
 *     ?Init@CSummaryGridRoot@@QEAAJW4GRID_LAYOUT_DIRECTION@@W4DEVICE_SCALE_FACTOR@@PEAUITileView@@PEAUCSize@Geometry@@3W4SUMMARY_VIEW_LAYOUT@@@Z @ 0x1802EE02C (-Init@CSummaryGridRoot@@QEAAJW4GRID_LAYOUT_DIRECTION@@W4DEVICE_SCALE_FACTOR@@PEAUITileView@@PEAU.c)
 * Callees:
 *     ??0CTileLayoutMetrics@@AEAA@W4DEVICE_SCALE_FACTOR@@@Z @ 0x1801189E4 (--0CTileLayoutMetrics@@AEAA@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x18012018C (-InternalRelease@-$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIGridLayoutModify@@UIGridLayout@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@U?$ChainInterfaces@UIScaledLayout@@UIGridLayout@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801202C0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIGridLayoutModify@@UIGridLayout@@VN.c)
 *     ??$Make@VCTileLayout@@AEAW4GRID_LAYOUT_DIRECTION@@AEAVCTileLayoutMetrics@@AEAV3@PEAUIAppIDMap@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileLayout@@@12@AEAW4GRID_LAYOUT_DIRECTION@@AEAVCTileLayoutMetrics@@1$$QEAPEAUIAppIDMap@@@Z @ 0x1801206F8 (--$Make@VCTileLayout@@AEAW4GRID_LAYOUT_DIRECTION@@AEAVCTileLayoutMetrics@@AEAV3@PEAUIAppIDMap@@@.c)
 *     ?_InitializeSummaryGridLayoutMetrics@CTileLayoutMetrics@@AEAAXPEBUCSize@Geometry@@0W4SUMMARY_VIEW_LAYOUT@@@Z @ 0x180599B58 (-_InitializeSummaryGridLayoutMetrics@CTileLayoutMetrics@@AEAAXPEBUCSize@Geometry@@0W4SUMMARY_VIE.c)
 */

__int64 __fastcall CSummaryGridLayout_Create(
        int a1,
        enum DEVICE_SCALE_FACTOR a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        __int64 *a7)
{
  __int64 *v7; // rsi
  unsigned int v8; // edi
  __int64 *v10; // rax
  volatile int *v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v15; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v16[160]; // [rsp+48h] [rbp-C0h] BYREF
  int v17; // [rsp+E8h] [rbp-20h]
  _OWORD v18[10]; // [rsp+108h] [rbp+0h] BYREF
  int v19; // [rsp+1A8h] [rbp+A0h]
  int v20; // [rsp+1E8h] [rbp+E0h] BYREF
  __int64 v21; // [rsp+1F8h] [rbp+F0h] BYREF

  v21 = a3;
  v20 = a1;
  v7 = a7;
  v8 = 0;
  *a7 = 0LL;
  CTileLayoutMetrics::CTileLayoutMetrics((CTileLayoutMetrics *)v16, a2);
  v17 = 4;
  v16[120] = 1;
  CTileLayoutMetrics::_InitializeSummaryGridLayoutMetrics(v16, a4, a5, a6);
  CTileLayoutMetrics::CTileLayoutMetrics((CTileLayoutMetrics *)v18, SCALE_100_PERCENT);
  v19 = 5;
  v10 = Microsoft::WRL::Details::Make<CTileLayout,enum GRID_LAYOUT_DIRECTION &,CTileLayoutMetrics &,CTileLayoutMetrics &,IAppIDMap *>(
          &a7,
          &v20,
          (__int64)v16,
          v18,
          &v21);
  v12 = *v10;
  *v10 = 0LL;
  v13 = (__int64)a7;
  v15 = v12;
  if ( a7 )
  {
    a7 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IGridLayoutModify,IGridLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IScaledLayout,IGridLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v13,
      v11);
  }
  if ( v12 )
  {
    v15 = 0LL;
    *v7 = v12;
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IGridLayout>::InternalRelease(&v15);
  return v8;
}
