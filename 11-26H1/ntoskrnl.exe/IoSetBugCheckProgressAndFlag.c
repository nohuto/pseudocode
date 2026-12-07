/*
 * XREFs of IoSetBugCheckProgressAndFlag
 * Callers:
 *     IoWriteCrashDump
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IopBugCheckProgressEfiVariableServicesAvailable
 */

void IoSetBugCheckProgressAndFlag()
{
  int v0; // eax
  int v1; // [rsp+20h] [rbp-18h]

  if ( CrashdmpDumpBlock )
  {
    v0 = *(_DWORD *)(CrashdmpDumpBlock + 1404);
    if ( (v0 & 0x860000) == 0 )
    {
      *(_DWORD *)(CrashdmpDumpBlock + 1404) = v0 & 0xFFFFFE00 | 0x25;
    }
    *(_DWORD *)(CrashdmpDumpBlock + 1404) |= 0x800u;
    if ( IopBugCheckProgressEfiVariableServicesAvailable() )
    {
      BugCheckProgressEfiCalled = 1;
      v1 = 1;
      guard_dispatch_icall_no_overrides(
        (__int64)L"BugCheckProgress",
        BUGCHECK_EFI_GUID,
        CrashdmpDumpBlock + 1404,
        4LL,
        v1);
      BugCheckProgressEfiCalled = 0;
    }
  }
}
