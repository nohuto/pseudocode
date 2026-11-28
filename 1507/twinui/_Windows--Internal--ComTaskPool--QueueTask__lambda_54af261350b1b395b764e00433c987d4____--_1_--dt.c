/*
 * XREFs of _Windows::Internal::ComTaskPool::QueueTask__lambda_54af261350b1b395b764e00433c987d4____::_1_::dtor$0 @ 0x1804F4DA1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_54af261350b1b395b764e00433c987d4____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::~ComPtr<Windows::Internal::IComPoolTask>(
           (Windows::Internal::ComTaskPool::CRemoteTask **)(a2 + 96),
           (volatile int *)a2);
}
