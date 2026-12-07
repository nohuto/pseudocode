/*
 * XREFs of VfFastIoCheckState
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
 *     ExFreeToNPagedLookasideList
 *     KeAreInterruptsEnabled
 */

void __fastcall VfFastIoCheckState(unsigned int *Entry, ULONG_PTR BugCheckParameter2)
{
  ULONG_PTR v4; // rdx

  if ( (MmVerifierData & 0x10) != 0 && !KeAreInterruptsEnabled() )
  {
    CarReportRuleViolationFromNt(0xC4u, 0xC3uLL, BugCheckParameter2, 0LL, 0LL, 4, BugCheckParameter2);
  }
  if ( (MmVerifierData & 0x10) != 0 && *(_BYTE *)Entry != KeGetCurrentIrql() )
  {
    CarReportRuleViolationFromNt(
      0xC9u,
      0x11uLL,
      BugCheckParameter2,
      *(unsigned __int8 *)Entry,
      KeGetCurrentIrql(),
      4,
      BugCheckParameter2);
  }
  if ( (MmVerifierData & 0x10) != 0 )
  {
    v4 = Entry[1];
    if ( (_DWORD)v4 != KeGetCurrentThread()->WaitBlock[3].SpareLong )
    {
      CarReportRuleViolationFromNt(
        0xC4u,
        0xC6uLL,
        BugCheckParameter2,
        KeGetCurrentThread()->CombinedApcDisable,
        v4,
        4,
        BugCheckParameter2);
    }
  }
  ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&ViIoCallbackStateLookaside, Entry);
}
