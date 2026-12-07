/*
 * XREFs of ZwGetMUIRegistryInfo
 * Callers:
 *     RtlpCleanupRegistryKeys
 *     RtlpMuiRegCreateAndLoadRegistryInfo
 *     RtlpRefreshCachedUILanguage
 *     RtlpSetPreferredUILanguages
 *     RtlpVerifyAndCommitUILanguageSettings
 * Callees:
 *     <none>
 */

NTSTATUS ZwGetMUIRegistryInfo(ULONG Flags, PULONG DataSize, PVOID Data)
{
  NTSTATUS result; // eax

  result = STATUS_ALREADY_COMPLETE;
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
