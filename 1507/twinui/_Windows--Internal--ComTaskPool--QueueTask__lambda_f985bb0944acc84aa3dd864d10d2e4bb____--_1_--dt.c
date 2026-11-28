/*
 * XREFs of _Windows::Internal::ComTaskPool::QueueTask__lambda_f985bb0944acc84aa3dd864d10d2e4bb____::_1_::dtor$0 @ 0x1803E6FD6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_f985bb0944acc84aa3dd864d10d2e4bb____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::~ComPtr<Windows::Internal::IComPoolTask>(
           (Windows::Internal::ComTaskPool::CRemoteTask **)(a2 + 96),
           (volatile int *)a2);
}
