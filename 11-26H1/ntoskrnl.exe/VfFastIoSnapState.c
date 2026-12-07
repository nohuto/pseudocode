/*
 * XREFs of VfFastIoSnapState
 * Callers:
 *     IopCloseFile
 *     IopCompleteUnloadOrDelete
 *     IopGetBasicInformationFile
 *     IopParseDevice
 *     IopQueryInformation
 *     IopReadFile
 *     IopWriteFile
 *     IopXxxControlFile
 *     NtLockFile
 *     NtQueryInformationFile
 *     NtUnlockFile
 * Callees:
 *     CarReportRuleViolationFromNt
 *     KeAreInterruptsEnabled
 *     ViIoCallbackSnapState
 */

_DWORD *__fastcall VfFastIoSnapState(__int64 a1)
{
  if ( !ViIoCallbacksInitialized || (MmVerifierData & 0x10) == 0 )
  {
    return 0LL;
  }
  if ( !KeAreInterruptsEnabled() )
  {
    CarReportRuleViolationFromNt(0xC9u, 0xC2uLL, 0LL, 0LL, 0LL, 4, *(_QWORD *)(a1 + 24));
  }
  return ViIoCallbackSnapState();
}
