/*
 * XREFs of _CStartSizingFrame::WaitForWindowReadiness_::_1_::dtor$1 @ 0x180264B2E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStartSizingFrame::WaitForWindowReadiness_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::~ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>(
           (_DWORD **)(a2 + 32),
           (volatile int *)a2);
}
