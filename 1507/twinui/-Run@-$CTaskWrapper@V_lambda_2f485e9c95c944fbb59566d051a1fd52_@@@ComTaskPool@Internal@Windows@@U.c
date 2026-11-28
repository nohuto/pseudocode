/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_2f485e9c95c944fbb59566d051a1fd52_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801FF130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_2f485e9c95c944fbb59566d051a1fd52_>::Run(
        __int64 a1)
{
  return BroadcastDVRComponent::OnMessageTask(*(_QWORD *)(a1 + 16), 51);
}
