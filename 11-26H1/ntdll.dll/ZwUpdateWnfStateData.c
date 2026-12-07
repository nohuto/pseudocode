/*
 * XREFs of ZwUpdateWnfStateData
 * Callers:
 *     RtlpFcNotifyFeatureUsageTarget
 *     RtlPublishWnfStateData
 *     RtlRaiseCustomSystemEventTrigger
 *     RtlTestAndPublishWnfStateData
 *     SignalStartWerSvc
 * Callees:
 *     <none>
 */

NTSTATUS ZwUpdateWnfStateData(
        PCWNF_STATE_NAME StateName,
        const void *Buffer,
        ULONG Length,
        PCWNF_TYPE_ID TypeId,
        PCSID ExplicitScope,
        WNF_CHANGE_STAMP MatchingChangeStamp,
        LOGICAL CheckStamp)
{
  NTSTATUS result; // eax

  result = 482;
  if ( (SharedUserData.SystemCall & 1) != 0 )
  {
    __asm { int     2Eh; DOS 2+ internal - EXECUTE COMMAND }
  }
  else
  {
    __asm { syscall; Low latency system call }
  }
  return result;
}
