/*
 * XREFs of ?Attach@?$ComPtr@VCTileLayout@@@WRL@Microsoft@@QEAAXPEAVCTileLayout@@@Z @ 0x18012077C
 * Callers:
 *     ??$Make@VCTileLayout@@AEAW4GRID_LAYOUT_DIRECTION@@AEAVCTileLayoutMetrics@@AEAV3@PEAUIAppIDMap@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileLayout@@@12@AEAW4GRID_LAYOUT_DIRECTION@@AEAVCTileLayoutMetrics@@1$$QEAPEAUIAppIDMap@@@Z @ 0x1801206F8 (--$Make@VCTileLayout@@AEAW4GRID_LAYOUT_DIRECTION@@AEAVCTileLayoutMetrics@@AEAV3@PEAUIAppIDMap@@@.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIGridLayoutModify@@UIGridLayout@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@U?$ChainInterfaces@UIScaledLayout@@UIGridLayout@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801202C0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIGridLayoutModify@@UIGridLayout@@VN.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CTileLayout>::Attach(__int64 *a1, volatile int *a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IGridLayoutModify,IGridLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IScaledLayout,IGridLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v4,
               a2);
  *a1 = (__int64)a2;
  return result;
}
