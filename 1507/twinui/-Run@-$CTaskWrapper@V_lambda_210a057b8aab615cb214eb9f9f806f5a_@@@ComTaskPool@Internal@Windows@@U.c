/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_210a057b8aab615cb214eb9f9f806f5a_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801FF110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_210a057b8aab615cb214eb9f9f806f5a_>::Run(
        __int64 a1)
{
  return BroadcastDVRComponent::OnMessageTask(*(_QWORD *)(a1 + 24), *(_DWORD *)(a1 + 16));
}
