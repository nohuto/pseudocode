/*
 * XREFs of ?GreAcquirePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 * Callers:
 *     ?AddLSurf@SURFACE@@QEAAXPEAVSFMLOGICALSURFACE@@@Z
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?EngTryFreeUserMem@@YA_NPEAX@Z
 *     ?GreDecodeUserModePointer@@YAPEAXPEAX@Z
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?GrepSetDCOwnerEx@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 *     ?RemoveLSurf@SURFACE@@QEAAXPEAVSFMLOGICALSURFACE@@@Z
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vSet@RGNOBJ@@QEAAXXZ
 *     EngAllocUserMemEx
 *     GreSfmGetNotificationTokens
 *     NtGdiInit
 *     NtGdiInit2
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall GreAcquirePushLockExclusive(PULONG_PTR PushLock)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v3; // rdi
  __int64 *ThreadWin32Thread; // rax
  _QWORD *v5; // rbx
  char v6; // cl
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  int v9; // edx
  unsigned __int64 i; // rcx
  int v11; // eax

  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(PushLock, 0);
  CurrentThread = KeGetCurrentThread();
  v3 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v3 = *ThreadWin32Thread;
    }
  }
  v5 = (_QWORD *)((v3 + 8) & -(__int64)(v3 != 0));
  if ( v5 )
  {
    if ( (*v5 & 0xFFFFFFC000000000uLL) != 0 )
    {
      v9 = 38;
      for ( i = 0LL; i < 0x40; ++i )
      {
        v11 = i;
        if ( ((1LL << i) & 0xFFFFFFDFFFFFFFFFuLL & *v5) == 0 )
        {
          v11 = v9;
        }
        v9 = v11;
      }
      if ( v11 > 38 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v11);
      }
    }
    v6 = *(_BYTE *)(((v3 + 8) & -(__int64)(v3 != 0)) + 0x1E);
    *(_BYTE *)(((v3 + 8) & -(__int64)(v3 != 0)) + 0x1E) = v6 + 1;
    if ( !v6 )
    {
      *v5 |= 0x2000000000uLL;
    }
  }
}
