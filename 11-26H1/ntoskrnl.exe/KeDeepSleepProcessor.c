/*
 * XREFs of KeDeepSleepProcessor
 * Callers:
 *     PpmIdleExecuteTransition
 * Callees:
 *     HviIsXboxNanovisorPresent
 *     KeInterlockedClearProcessorAffinityEx
 *     KeInterlockedSetProcessorAffinityEx
 *     KiSetUserTbFlushPending
 */

unsigned __int8 KeDeepSleepProcessor()
{
  unsigned __int8 v0; // r10
  struct _KPRCB *CurrentPrcb; // rbx
  unsigned int Number; // edx
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rax

  v0 = 0;
  if ( (HvlEnlightenments & 4) == 0 && !HviIsXboxNanovisorPresent() )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    Number = CurrentPrcb->Number;
    CurrentPrcb->DeepSleep = 1;
    KeInterlockedSetProcessorAffinityEx((struct _KAFFINITY_EX *)KeSleepingProcessors, Number);
    if ( !CurrentPrcb->DeepSleep )
    {
      KeInterlockedClearProcessorAffinityEx((struct _KAFFINITY_EX *)KeSleepingProcessors, CurrentPrcb->Number);
      if ( KiFlushPcid )
      {
        v3 = __readcr3();
        __writecr3(v3);
        if ( !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
        {
          KiSetUserTbFlushPending();
        }
      }
      else
      {
        v4 = __readcr4();
        if ( (v4 & 0x20080) != 0 )
        {
          __writecr4(v4 ^ 0x80);
          __writecr4(v4);
        }
        else
        {
          v5 = __readcr3();
          __writecr3(v5);
        }
      }
    }
    return CurrentPrcb->DeepSleep;
  }
  return v0;
}
