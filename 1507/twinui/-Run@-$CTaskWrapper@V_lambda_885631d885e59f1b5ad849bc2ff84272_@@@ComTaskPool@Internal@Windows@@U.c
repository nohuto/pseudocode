/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_885631d885e59f1b5ad849bc2ff84272_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801FF150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_885631d885e59f1b5ad849bc2ff84272_>::Run(
        __int64 a1)
{
  return BroadcastDVRComponent::SendNotificationIfGameAppInFocusTask(*(_QWORD *)(a1 + 16));
}
