/*
 * XREFs of _CPickerController::_CPickerController_::_1_::dtor$32 @ 0x180412822
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::_CPickerController_::_1_::dtor_32(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<CTouchViewPerfTrackCallback>::~ComPtr<CTouchViewPerfTrackCallback>(
           (__int64 *)(*(_QWORD *)(a2 + 64) + 832LL),
           (volatile int *)a2);
}
