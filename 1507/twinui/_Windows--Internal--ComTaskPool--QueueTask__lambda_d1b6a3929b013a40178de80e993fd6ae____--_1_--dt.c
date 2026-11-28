/*
 * XREFs of _Windows::Internal::ComTaskPool::QueueTask__lambda_d1b6a3929b013a40178de80e993fd6ae____::_1_::dtor$0 @ 0x1803FC7FB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_d1b6a3929b013a40178de80e993fd6ae____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::~ComPtr<Windows::Internal::IComPoolTask>(
           (Windows::Internal::ComTaskPool::CRemoteTask **)(a2 + 48),
           (volatile int *)a2);
}
