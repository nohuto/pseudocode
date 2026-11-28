/*
 * XREFs of _lambda_a931fa58229774ee0b81011b56588505_::__lambda_a931fa58229774ee0b81011b56588505_ @ 0x180380964
 * Callers:
 *     ??_G?$CMultitaskingViewTaskCallback@V_lambda_a931fa58229774ee0b81011b56588505_@@@@UEAAPEAXI@Z @ 0x180380CD0 (--_G-$CMultitaskingViewTaskCallback@V_lambda_a931fa58229774ee0b81011b56588505_@@@@UEAAPEAXI@Z.c)
 *     ?ProcessGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewState@1@I@Z @ 0x18038113C (-ProcessGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewSt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_a931fa58229774ee0b81011b56588505_::__lambda_a931fa58229774ee0b81011b56588505_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 2);
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 1);
}
