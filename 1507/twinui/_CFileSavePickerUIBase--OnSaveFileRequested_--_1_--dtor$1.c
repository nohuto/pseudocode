/*
 * XREFs of _CFileSavePickerUIBase::OnSaveFileRequested_::_1_::dtor$1 @ 0x1803EECC3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

volatile signed __int64 *__fastcall CFileSavePickerUIBase::OnSaveFileRequested_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<CTargetFileRequestedEventArgs>::~ComPtr<CTargetFileRequestedEventArgs>(
           (volatile signed __int64 **)(a2 + 168),
           (volatile int *)a2);
}
