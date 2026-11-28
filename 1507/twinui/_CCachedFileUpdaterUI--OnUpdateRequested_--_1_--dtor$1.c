/*
 * XREFs of _CCachedFileUpdaterUI::OnUpdateRequested_::_1_::dtor$1 @ 0x1803F233A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

volatile signed __int64 *__fastcall CCachedFileUpdaterUI::OnUpdateRequested_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<CTargetFileRequestedEventArgs>::~ComPtr<CTargetFileRequestedEventArgs>(
           (volatile signed __int64 **)(a2 + 208),
           (volatile int *)a2);
}
