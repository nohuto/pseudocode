/*
 * XREFs of _Windows::Internal::ComTaskPool::QueueTask__lambda_edf84e261ae10a9d006b8692ecbe72a8____::_1_::dtor$0 @ 0x1803B3910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_edf84e261ae10a9d006b8692ecbe72a8____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::~ComPtr<Windows::Internal::IComPoolTask>(
           (Windows::Internal::ComTaskPool::CRemoteTask **)(a2 + 48),
           (volatile int *)a2);
}
