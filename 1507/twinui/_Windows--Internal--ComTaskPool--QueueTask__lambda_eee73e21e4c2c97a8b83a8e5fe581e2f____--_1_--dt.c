/*
 * XREFs of _Windows::Internal::ComTaskPool::QueueTask__lambda_eee73e21e4c2c97a8b83a8e5fe581e2f____::_1_::dtor$0 @ 0x1803FC86F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_eee73e21e4c2c97a8b83a8e5fe581e2f____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::~ComPtr<Windows::Internal::IComPoolTask>(
           (Windows::Internal::ComTaskPool::CRemoteTask **)(a2 + 48),
           (volatile int *)a2);
}
