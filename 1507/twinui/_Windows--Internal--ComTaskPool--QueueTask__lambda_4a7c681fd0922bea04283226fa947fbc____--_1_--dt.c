/*
 * XREFs of _Windows::Internal::ComTaskPool::QueueTask__lambda_4a7c681fd0922bea04283226fa947fbc____::_1_::dtor$0 @ 0x18037C7FA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_4a7c681fd0922bea04283226fa947fbc____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::~ComPtr<Windows::Internal::IComPoolTask>(
           (Windows::Internal::ComTaskPool::CRemoteTask **)(a2 + 88),
           (volatile int *)a2);
}
