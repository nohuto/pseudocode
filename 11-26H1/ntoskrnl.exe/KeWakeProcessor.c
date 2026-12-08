/*
 * XREFs of KeWakeProcessor
 * Callers:
 *     KiHvInterruptDispatchTrap
 *     KiIpiInterruptDispatchTrap
 *     KiIsrLinkageDispatchTrap
 *     KiSwInterruptDispatchTrap
 *     KiVmbusInterrupt0DispatchTrap
 *     KiVmbusInterrupt1DispatchTrap
 *     KiVmbusInterrupt2DispatchTrap
 *     KiVmbusInterrupt3DispatchTrap
 *     PpmIdleExecuteTransition
 * Callees:
 *     KeInterlockedClearProcessorAffinityEx
 */

unsigned __int64 KeWakeProcessor()
{
  struct _KPRCB *CurrentPrcb; // rdx
  unsigned __int64 v1; // rcx
  unsigned __int64 result; // rax

  CurrentPrcb = KeGetCurrentPrcb();
  CurrentPrcb->DeepSleep = 0;
  KeInterlockedClearProcessorAffinityEx((struct _KAFFINITY_EX *)KeSleepingProcessors, CurrentPrcb->Number);
  v1 = __readcr4();
  if ( (v1 & 0x20080) != 0 )
  {
    result = v1 ^ 0x80;
    __writecr4(v1 ^ 0x80);
    __writecr4(v1);
  }
  else
  {
    result = __readcr3();
    __writecr3(result);
  }
  return result;
}
