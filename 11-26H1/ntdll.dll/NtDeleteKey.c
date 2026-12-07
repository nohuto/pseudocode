/*
 * XREFs of NtDeleteKey
 * Callers:
 *     RtlInitializeRXact
 *     RtlpCleanupRegistryKeys
 *     RtlpDeleteEmptyImageFileOptionsKey
 *     RtlpNtMakeTemporaryKey
 *     RtlpOpenImageFileOptionsKeyEx
 *     RtlpSetInstallLanguage
 *     RXactpCommit
 * Callees:
 *     <none>
 */

NTSTATUS NtDeleteKey(HANDLE KeyHandle)
{
  NTSTATUS result; // eax

  result = 220;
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
