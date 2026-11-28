/*
 * XREFs of _BroadcastDVRComponent::NexusPressed_::_1_::dtor$2 @ 0x1801FED6B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall BroadcastDVRComponent::NexusPressed_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::~ComPtr<Windows::Internal::IComPoolTask>(
           (Windows::Internal::ComTaskPool::CRemoteTask **)(a2 + 136),
           (volatile int *)a2);
}
