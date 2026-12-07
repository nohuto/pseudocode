/*
 * XREFs of IoSaveBugCheckProgress
 * Callers:
 *     BgpFwDisplayBugCheckScreen
 *     BgpFwDisplayBugCheckScreenModernized
 *     IoAddPagesForPartialKernelDump
 *     IoEscalateBugCheck
 *     IopAddLiveDumpPagesToPartialKernelDump
 *     IoWriteCrashDump
 *     KeBugCheck2
 *     KiBugCheckWriteCrashDump
 *     KiDisplayBlueScreen
 *     KiUpdateBugcheckRecoveryProgress
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     IopBugCheckProgressEfiVariableServicesAvailable
 *     IopWheaSelLogCheckPointEx
 *     WheaLogInternalEvent
 */

void __fastcall IoSaveBugCheckProgress(int a1)
{
  int v2; // r8d
  int v3; // ebx
  int v4; // eax
  __int16 v5; // [rsp+30h] [rbp-40h] BYREF
  int v6; // [rsp+32h] [rbp-3Eh]
  int v7; // [rsp+36h] [rbp-3Ah]
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+40h] [rbp-30h] BYREF
  __int64 v9; // [rsp+60h] [rbp-10h]

  v9 = 0LL;
  memset(&Entry, 0, sizeof(Entry));
  if ( CrashdmpDumpBlock )
  {
    v2 = *(_DWORD *)(CrashdmpDumpBlock + 1404);
    if ( (v2 & 0x60000) == 0 )
    {
      *(_DWORD *)(CrashdmpDumpBlock + 1404) = v2 ^ ((unsigned __int16)a1 ^ (unsigned __int16)v2) & 0x1FF;
      if ( IopBugCheckProgressEfiVariableServicesAvailable() )
      {
        BugCheckProgressEfiCalled = 1;
        guard_dispatch_icall_no_overrides(
          (__int64)L"BugCheckProgress",
          BUGCHECK_EFI_GUID,
          CrashdmpDumpBlock + 1404,
          4LL,
          1);
        BugCheckProgressEfiCalled = 0;
      }
    }
    if ( a1 == 4 )
    {
      if ( WheapHighIrqlLogSelHandler )
      {
        v3 = 4 - *(_DWORD *)(CrashdmpDumpBlock + 1336);
        Entry.Header.Signature = 1733060695;
        Entry.Header.Version = 1;
        *(_QWORD *)&Entry.Header.Length = 40LL;
        Entry.Header.Id = WheaEventLogEntryIdSELBugCheckProgress;
        Entry.Header.OwnerTag = 8961 - (v3 != 0);
        Entry.Header.Flags.AsULONG = 24;
        Entry.Header.PayloadLength = 8;
        HIDWORD(v9) = *(_DWORD *)(CrashdmpDumpBlock + 1404);
        LODWORD(v9) = *(_DWORD *)(CrashdmpDumpBlock + 24);
        WheaLogInternalEvent(&Entry);
      }
      else
      {
        v6 = *(_DWORD *)(CrashdmpDumpBlock + 24);
        v4 = *(_DWORD *)(CrashdmpDumpBlock + 1404);
        v5 = 0;
        v7 = v4;
        IopWheaSelLogCheckPointEx(2147483683LL, &v5, 10LL);
      }
    }
  }
}
