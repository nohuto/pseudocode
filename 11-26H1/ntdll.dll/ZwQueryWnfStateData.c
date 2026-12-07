/*
 * XREFs of ZwQueryWnfStateData
 * Callers:
 *     RtlpFcNotifyFeatureUsageTarget
 *     RtlQueryWnfStateDataWithExplicitScope
 *     RtlRaiseCustomSystemEventTrigger
 *     RtlRegisterAvailableCpusChangeNotification
 *     UcpRetrieveCurrentConfigSettings
 * Callees:
 *     <none>
 */

NTSTATUS ZwQueryWnfStateData(
        PCWNF_STATE_NAME StateName,
        PCWNF_TYPE_ID TypeId,
        PCSID ExplicitScope,
        PWNF_CHANGE_STAMP ChangeStamp,
        PVOID Buffer,
        PULONG BufferLength)
{
  NTSTATUS result; // eax

  result = 369;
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
