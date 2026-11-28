/*
 * XREFs of _Windows::Internal::ComTaskPool::QueueTask__lambda_de08121178b6c442cae8e00a6b3d413a____::_1_::dtor$0 @ 0x1803D686E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_de08121178b6c442cae8e00a6b3d413a____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::~ComPtr<Windows::Internal::IComPoolTask>(
           (Windows::Internal::ComTaskPool::CRemoteTask **)(a2 + 96),
           (volatile int *)a2);
}
