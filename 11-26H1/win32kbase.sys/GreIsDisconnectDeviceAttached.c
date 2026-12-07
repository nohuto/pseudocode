/*
 * XREFs of GreIsDisconnectDeviceAttached
 * Callers:
 *     NtUserGetDisplayConfigBufferSizes
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     EngAcquireSemaphoreShared
 *     McTemplateK0pz_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall GreIsDisconnectDeviceAttached(__int64 a1)
{
  _ERESOURCE **v1; // r14
  _ERESOURCE *v2; // rbp
  __int64 *v3; // rax
  unsigned __int64 i; // rcx
  __int64 v5; // r8
  __int64 v6; // rdi
  __int64 *v7; // rbx
  unsigned int v8; // esi
  _ERESOURCE *v9; // rax
  _ERESOURCE *v10; // rax
  struct _KTHREAD *CurrentThread; // r14
  __int64 *ThreadWin32Thread; // rax
  __int64 v13; // rax
  __int64 v14; // rdi
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  int v19; // edx
  int v20; // eax

  v1 = *(_ERESOURCE ***)(W32GetSessionState(a1) + 88);
  v2 = *v1 + 6;
  EngAcquireSemaphoreShared((HSEMAPHORE)v2);
  v3 = (__int64 *)GreGetCurrentThreadCrossSessionCheck();
  v6 = 0LL;
  v7 = v3;
  v8 = 1;
  if ( v3 )
  {
    v5 = *v3;
    if ( (*v3 & 0xFFFFFFDFFFFFFFFEuLL) != 0 && (*v3 & 2) == 0 )
    {
      v19 = 38;
      for ( i = 0LL; i < 0x40; ++i )
      {
        v20 = i;
        if ( ((1LL << i) & 0xFFFFFFDFFFFFFFFFuLL & v5) == 0 )
        {
          v20 = v19;
        }
        v19 = v20;
      }
      if ( v20 > 1 && v20 != 38 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v20);
      }
    }
    LOBYTE(i) = *((_BYTE *)v7 + 9);
    *((_BYTE *)v7 + 9) = i + 1;
    if ( !(_BYTE)i )
    {
      *v7 |= 2uLL;
    }
  }
  v9 = v1[165];
  if ( !v9 || (v9[1].OwnerEntry.EntryCounts.Value & 1) == 0 )
  {
    v10 = v1[163];
    if ( !v10 || (v10[1].OwnerEntry.EntryCounts.Value & 1) == 0 )
    {
      v8 = 0;
    }
  }
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pz_EtwWriteTransfer(i, &LockRelease, v5, v2, L"DynamicModeChange");
  }
  CurrentThread = KeGetCurrentThread();
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v6 = *ThreadWin32Thread;
    }
  }
  v13 = v6 + 8;
  v14 = -v6;
  if ( (v13 & -(__int64)(v14 != 0)) != 0 && (*(_BYTE *)((v13 & -(__int64)(v14 != 0)) + 9))-- == 1 )
  {
    *(_QWORD *)(v13 & -(__int64)(v14 != 0)) &= ~2uLL;
  }
  GreReleaseSemaphoreSharedInternal(v2);
  return v8;
}
