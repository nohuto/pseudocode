/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_4919b9dd84ed1b3e80d838de61089da3_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1802F2930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::SimpleTimer::InvokeHelper<_lambda_4919b9dd84ed1b3e80d838de61089da3_>::DoInvoke(__int64 a1)
{
  return CInTileAnimationScheduler::_AnimationTimerCallback(*(CInTileAnimationScheduler **)(a1 + 8));
}
