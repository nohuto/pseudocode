/*
 * XREFs of ??1?$ComPtr@VCTouchViewPerfTrackCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x1804118E4
 * Callers:
 *     _CPickerController::_CPickerController_::_1_::dtor$32 @ 0x180412822 (_CPickerController--_CPickerController_--_1_--dtor$32.c)
 *     _CPickerController::EnterModalLoopAndGetResults_::_1_::dtor$0 @ 0x180414701 (_CPickerController--EnterModalLoopAndGetResults_--_1_--dtor$0.c)
 *     _CPickerController::CPickerController_::_1_::dtor$32 @ 0x180423113 (_CPickerController--CPickerController_--_1_--dtor$32.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileData@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DD930 (-Release@-$RuntimeClass@U-$InterfaceList@UITileData@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mi.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CTouchViewPerfTrackCallback>::~ComPtr<CTouchViewPerfTrackCallback>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
             result,
             a2);
  }
  return result;
}
