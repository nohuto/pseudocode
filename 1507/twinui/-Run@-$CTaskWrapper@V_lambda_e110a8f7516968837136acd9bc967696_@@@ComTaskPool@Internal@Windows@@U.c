/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_e110a8f7516968837136acd9bc967696_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800BB4F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e110a8f7516968837136acd9bc967696_>::Run(
        __int64 a1)
{
  BroadcastDVRComponent::RefreshGameListsTask(*(BroadcastDVRComponent **)(a1 + 24), *(_BYTE *)(a1 + 16));
}
