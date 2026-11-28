/*
 * XREFs of _CStartSizingFrame::PersistFinalHeight_::_1_::dtor$1 @ 0x1802647BA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CStartSizingFrame::PersistFinalHeight_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::~ComPtr<Windows::Internal::IComPoolTask>(
           (Windows::Internal::ComTaskPool::CRemoteTask **)(a2 + 80),
           (volatile int *)a2);
}
