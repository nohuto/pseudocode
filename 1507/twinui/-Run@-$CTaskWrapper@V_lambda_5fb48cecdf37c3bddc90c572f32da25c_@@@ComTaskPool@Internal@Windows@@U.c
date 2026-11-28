/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_5fb48cecdf37c3bddc90c572f32da25c_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18005D0E0
 * Callers:
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x180039490 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5fb48cecdf37c3bddc90c572f32da25c_>::Run(
        __int64 a1)
{
  BroadcastDVRComponent::ApplicationChangedTask(*(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24));
}
