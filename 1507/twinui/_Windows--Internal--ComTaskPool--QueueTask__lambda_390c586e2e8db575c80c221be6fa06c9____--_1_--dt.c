/*
 * XREFs of _Windows::Internal::ComTaskPool::QueueTask__lambda_390c586e2e8db575c80c221be6fa06c9____::_1_::dtor$0 @ 0x1803D680A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_390c586e2e8db575c80c221be6fa06c9____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::~ComPtr<Windows::Internal::IComPoolTask>(
           (Windows::Internal::ComTaskPool::CRemoteTask **)(a2 + 96),
           (volatile int *)a2);
}
