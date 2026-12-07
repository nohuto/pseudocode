/*
 * XREFs of HmgDecProcessHandleCount
 * Callers:
 *     ?GrepSetDCOwnerEx@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 *     ?HmgInsertObjectInternal@@YAPEAUHOBJ__@@AEAUSESSION_GLOBALS@Base@Gre@@PEAXKE@Z
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 *     GreSetBrushOwner
 *     GreSetRegionOwner
 *     HmgSetOwner
 *     SetOrCreateRectRgnIndirectPublic
 * Callees:
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     GreDeleteFastMutex
 *     McTemplateK0pz_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     UserDeleteW32Process
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall HmgDecProcessHandleCount(_QWORD *a1, int a2)
{
  void *v2; // rbx
  PVOID *CurrentProcessWin32Process; // rax
  __int64 v5; // rbx
  _ERESOURCE *v6; // rbp
  __int64 *v7; // rax
  unsigned __int64 i; // rcx
  __int64 v9; // r8
  __int64 *v10; // rdi
  struct _KTHREAD *CurrentThread; // r14
  __int64 v12; // rsi
  __int64 *ThreadWin32Thread; // rax
  __int64 v14; // rax
  __int64 v15; // rsi
  void *v17; // rdi
  bool v18; // cl
  int CurrentWin32kSessionId; // edi
  __int64 CurrentThreadProcess; // rax
  PVOID *ProcessWin32Process; // rax
  int v22; // edx
  int v23; // eax
  PEPROCESS Process; // [rsp+60h] [rbp+18h] BYREF

  if ( !a2 )
  {
    return;
  }
  v2 = (void *)a2;
  if ( a2 == -2147483630 )
  {
    return;
  }
  if ( a2 == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
  {
    CurrentProcessWin32Process = (PVOID *)PsGetCurrentProcessWin32Process();
    v5 = (__int64)CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process || !CurrentProcessWin32Process )
    {
      return;
    }
    ObfReferenceObject(*CurrentProcessWin32Process);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    goto LABEL_8;
  }
  Process = 0LL;
  if ( PsLookupProcessByProcessId(v2, &Process) >= 0 )
  {
    ProcessWin32Process = (PVOID *)PsGetProcessWin32Process((__int64)Process);
    v5 = (__int64)ProcessWin32Process;
    if ( ProcessWin32Process && !*ProcessWin32Process )
    {
      v5 = 0LL;
    }
    else if ( ProcessWin32Process )
    {
      ObfReferenceObject(*ProcessWin32Process);
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    }
    ObfDereferenceObject(Process);
    if ( v5 )
    {
LABEL_8:
      v6 = (_ERESOURCE *)(*a1 + 1512LL);
      GreAcquireSemaphoreInternal(v6);
      v7 = (__int64 *)GreGetCurrentThreadCrossSessionCheck();
      v10 = v7;
      if ( v7 )
      {
        v9 = *v7;
        if ( (*v7 & 0xFFFFFFDFFFF00000uLL) != 0 && (v9 & 0x100000) == 0 )
        {
          v22 = 38;
          for ( i = 0LL; i < 0x40; ++i )
          {
            v23 = i;
            if ( ((1LL << i) & 0xFFFFFFDFFFFFFFFFuLL & v9) == 0 )
            {
              v23 = v22;
            }
            v22 = v23;
          }
          if ( v23 > 20 && v23 != 38 )
          {
            MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v23);
          }
        }
        LOBYTE(i) = *((_BYTE *)v10 + 28);
        *((_BYTE *)v10 + 28) = i + 1;
        if ( !(_BYTE)i )
        {
          *v10 |= 0x100000uLL;
        }
      }
      --*(_DWORD *)(v5 + 60);
      if ( v6 )
      {
        if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
        {
          McTemplateK0pz_EtwWriteTransfer(i, &LockRelease, v9, v6, L"Hmgr");
        }
        CurrentThread = KeGetCurrentThread();
        v12 = 0LL;
        if ( !(unsigned __int8)KeIsAttachedProcess()
          || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
              CurrentThreadProcess = PsGetCurrentThreadProcess(),
              CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
        {
          ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
          if ( ThreadWin32Thread )
          {
            v12 = *ThreadWin32Thread;
          }
        }
        v14 = v12 + 8;
        v15 = -v12;
        if ( (v14 & -(__int64)(v15 != 0)) != 0 && (*(_BYTE *)((v14 & -(__int64)(v15 != 0)) + 0x1C))-- == 1 )
        {
          *(_QWORD *)(v14 & -(__int64)(v15 != 0)) &= ~0x100000uLL;
        }
        GreReleaseSemaphoreSharedInternal(v6);
      }
      v17 = *(void **)v5;
      v18 = (*(_DWORD *)(v5 + 276) & 0x200) == 0;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 8), 0xFFFFFFFF) == 1 )
      {
        if ( v18 )
        {
          if ( v18 )
          {
            UserDeleteW32Process((RTL_BITMAP *)v5);
          }
        }
        else
        {
          PsSetProcessWin32Process(*(_QWORD *)v5, 0LL, v5);
          GreDeleteFastMutex((char *)v5);
        }
      }
      ObfDereferenceObject(v17);
    }
  }
}
