/*
 * XREFs of _Windows::Internal::ComTaskPool::QueueTask__lambda_8f6d4306efcc01f7e2c530c4bb942cb5____::_1_::dtor$0 @ 0x18056B513
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_8f6d4306efcc01f7e2c530c4bb942cb5____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::~ComPtr<Windows::Internal::IComPoolTask>(
           (Windows::Internal::ComTaskPool::CRemoteTask **)(a2 + 48),
           (volatile int *)a2);
}
