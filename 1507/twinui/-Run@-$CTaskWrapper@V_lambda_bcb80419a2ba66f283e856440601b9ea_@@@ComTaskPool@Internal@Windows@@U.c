/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_bcb80419a2ba66f283e856440601b9ea_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18003A6E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_bcb80419a2ba66f283e856440601b9ea_>::Run(
        __int64 a1)
{
  return BroadcastDVRComponent::OnApplicationViewChangedTask(
           *(_QWORD *)(a1 + 32),
           *(_QWORD *)(a1 + 16),
           *(unsigned int *)(a1 + 24));
}
