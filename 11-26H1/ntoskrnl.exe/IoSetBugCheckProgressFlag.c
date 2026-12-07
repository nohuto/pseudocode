/*
 * XREFs of IoSetBugCheckProgressFlag
 * Callers:
 *     IoAddPagesForPartialKernelDump
 *     IoEscalateBugCheck
 *     IopDumpCallAddPagesCallbacks
 *     IopDumpCallRemovePagesCallbacks
 *     IopFillTriageDumpDataBlocks
 *     IoRetryAsMiniDump
 *     IoWriteCrashDump
 *     KeBugCheck2
 *     KiUpdateBugcheckRecoveryProgress
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IopBugCheckProgressEfiVariableServicesAvailable
 */

char __fastcall IoSetBugCheckProgressFlag(int a1)
{
  char result; // al
  int v2; // [rsp+20h] [rbp-18h]

  result = CrashdmpDumpBlock;
  if ( CrashdmpDumpBlock )
  {
    *(_DWORD *)(CrashdmpDumpBlock + 1404) |= a1;
    result = IopBugCheckProgressEfiVariableServicesAvailable();
    if ( result )
    {
      BugCheckProgressEfiCalled = 1;
      v2 = 1;
      result = guard_dispatch_icall_no_overrides(
                 (__int64)L"BugCheckProgress",
                 BUGCHECK_EFI_GUID,
                 CrashdmpDumpBlock + 1404,
                 4LL,
                 v2);
      BugCheckProgressEfiCalled = 0;
    }
  }
  return result;
}
