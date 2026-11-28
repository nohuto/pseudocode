/*
 * XREFs of _Windows::Internal::ComTaskPool::QueueTask__lambda_e2f5ed06281a4d9bb4cb5798598d6cbe____::_1_::dtor$0 @ 0x18056B587
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_e2f5ed06281a4d9bb4cb5798598d6cbe____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::~ComPtr<Windows::Internal::IComPoolTask>(
           (Windows::Internal::ComTaskPool::CRemoteTask **)(a2 + 104),
           (volatile int *)a2);
}
