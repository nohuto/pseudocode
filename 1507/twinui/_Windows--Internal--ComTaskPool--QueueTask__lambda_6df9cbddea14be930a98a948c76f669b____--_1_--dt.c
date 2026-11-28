/*
 * XREFs of _Windows::Internal::ComTaskPool::QueueTask__lambda_6df9cbddea14be930a98a948c76f669b____::_1_::dtor$0 @ 0x180255F0A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_6df9cbddea14be930a98a948c76f669b____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::~ComPtr<Windows::Internal::IComPoolTask>(
           (Windows::Internal::ComTaskPool::CRemoteTask **)(a2 + 96),
           (volatile int *)a2);
}
