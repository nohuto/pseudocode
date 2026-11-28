/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_a9bb301c7a93b5bd046f03fd8551823b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800BB3F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a9bb301c7a93b5bd046f03fd8551823b_>::Run(
        __int64 a1)
{
  BroadcastDVRComponent::RefreshGameListsTask(*(BroadcastDVRComponent **)(a1 + 16), 0);
}
