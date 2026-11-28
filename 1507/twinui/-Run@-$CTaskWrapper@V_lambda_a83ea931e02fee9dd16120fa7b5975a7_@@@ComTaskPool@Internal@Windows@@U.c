/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_a83ea931e02fee9dd16120fa7b5975a7_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801FF160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a83ea931e02fee9dd16120fa7b5975a7_>::Run(
        __int64 a1)
{
  return BroadcastDVRComponent::ResetGameControllerSystemInfo(*(BroadcastDVRComponent **)(a1 + 16), 0);
}
