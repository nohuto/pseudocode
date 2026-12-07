/*
 * XREFs of PipDmgInitPhaseTwo
 * Callers:
 *     PiDmaGuardInitialize
 * Callees:
 *     PipDmgInitReadGroupPolicy
 *     PipDmgReevaluateQueue
 *     PnpTraceDmaGuardSystemPolicy
 */

__int64 PipDmgInitPhaseTwo()
{
  int GroupPolicy; // eax

  if ( PipDmaGuardPolicy )
  {
    GroupPolicy = PipDmgInitReadGroupPolicy();
    if ( !GroupPolicy )
    {
      GroupPolicy = 2;
    }
    PipDmaGuardPolicy = GroupPolicy;
    PipDmgReevaluateQueue();
  }
  PnpTraceDmaGuardSystemPolicy();
  return 0LL;
}
