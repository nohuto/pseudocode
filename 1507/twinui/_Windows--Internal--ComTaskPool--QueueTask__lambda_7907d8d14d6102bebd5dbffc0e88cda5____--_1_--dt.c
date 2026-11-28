/*
 * XREFs of _Windows::Internal::ComTaskPool::QueueTask__lambda_7907d8d14d6102bebd5dbffc0e88cda5____::_1_::dtor$0 @ 0x1803E6F72
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_7907d8d14d6102bebd5dbffc0e88cda5____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::~ComPtr<Windows::Internal::IComPoolTask>(
           (Windows::Internal::ComTaskPool::CRemoteTask **)(a2 + 96),
           (volatile int *)a2);
}
