/*
 * XREFs of _Windows::Internal::ComTaskPool::QueueTask__lambda_00cf9b5e2489aafa2a44dd392708fca2____::_1_::dtor$0 @ 0x18044BD1A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_00cf9b5e2489aafa2a44dd392708fca2____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::~ComPtr<Windows::Internal::IComPoolTask>(
           (Windows::Internal::ComTaskPool::CRemoteTask **)(a2 + 96),
           (volatile int *)a2);
}
