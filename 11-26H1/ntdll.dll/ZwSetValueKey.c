/*
 * XREFs of ZwSetValueKey
 * Callers:
 *     LdrpQueryAndUpdateVerifierLaunchCounter
 *     RtlApplyRXact
 *     RtlInitializeRXact
 *     RtlpNtSetValueKey
 *     RtlpOpenImageFileOptionsKeyEx
 *     RtlpSetMachineUILanguagesImmediate
 *     RtlpSetPreferredUILanguages
 *     RtlpSetTimeZoneInformationWorker
 *     RtlSetImageMitigationPolicy
 *     RtlWriteRegistryValue
 *     RXactpCommit
 * Callees:
 *     <none>
 */

NTSTATUS ZwSetValueKey(
        HANDLE KeyHandle,
        PCUNICODE_STRING ValueName,
        ULONG TitleIndex,
        ULONG Type,
        PVOID Data,
        ULONG DataSize)
{
  NTSTATUS result; // eax

  result = 96;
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
