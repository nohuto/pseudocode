/*
 * XREFs of PpmContinueTimeAccumulation
 * Callers:
 *     PpmPerfApplyProcessorState
 * Callees:
 *     PpmContinueActiveTimeAccumulation
 *     PpmGetIdleGenerationCounter
 *     PpmUpdatePerformanceFeedback
 */

char __fastcall PpmContinueTimeAccumulation(struct _KPRCB *a1, __int64 a2)
{
  signed __int64 IdleGenerationCounter; // rax
  __int64 v4; // rcx
  signed __int64 v5; // rdi

  if ( KeGetCurrentPrcb() == a1 )
  {
    PpmContinueActiveTimeAccumulation((__int64)a1, a2);
    LOBYTE(IdleGenerationCounter) = 1;
  }
  else
  {
    IdleGenerationCounter = PpmGetIdleGenerationCounter((__int64)a1);
    v5 = IdleGenerationCounter;
    if ( IdleGenerationCounter )
    {
      LOBYTE(IdleGenerationCounter) = PpmUpdatePerformanceFeedback(v4, 0, 1, 0, 0LL);
      if ( (_BYTE)IdleGenerationCounter )
      {
        LOBYTE(IdleGenerationCounter) = v5 == PpmGetIdleGenerationCounter((__int64)a1);
      }
    }
  }
  return IdleGenerationCounter;
}
