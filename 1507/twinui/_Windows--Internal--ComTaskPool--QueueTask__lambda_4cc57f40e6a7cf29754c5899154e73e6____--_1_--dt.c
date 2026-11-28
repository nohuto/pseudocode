/*
 * XREFs of _Windows::Internal::ComTaskPool::QueueTask__lambda_4cc57f40e6a7cf29754c5899154e73e6____::_1_::dtor$0 @ 0x1803B3782
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_4cc57f40e6a7cf29754c5899154e73e6____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::~ComPtr<Windows::Internal::IComPoolTask>(
           (Windows::Internal::ComTaskPool::CRemoteTask **)(a2 + 96),
           (volatile int *)a2);
}
