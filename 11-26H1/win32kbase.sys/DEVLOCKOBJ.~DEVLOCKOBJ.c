/*
 * XREFs of ??1DEVLOCKOBJ@@QEAA@XZ
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAUHDEV__@@K@Z
 *     ?bDeleteSurface@SURFACE@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@W4_CLEANUPTYPE@@H@Z
 *     ?vClearSurface@PDEVOBJ@@QEAAXXZ
 *     GreGetClipBox
 *     GreGetNearestColor
 *     GreIntersectVisRect
 *     GreSetMagicColors
 *     pProcessDfbSurfacesInternal
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreExclusive@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?vUnlock@DCOBJ@@QEAAXXZ
 *     _guard_dispatch_icall
 *     GreDecLockCount
 *     McTemplateK0pz_EtwWriteTransfer
 *     PopThreadGuardedObject
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall DEVLOCKOBJ::~DEVLOCKOBJ(DEVLOCKOBJ *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  int (*v5)(void); // rax
  void (__fastcall *v6)(DEVLOCKOBJ *); // rax
  int v7; // eax
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  _ERESOURCE *v12; // rbp
  struct _KTHREAD *v13; // r14
  __int64 v14; // rsi
  __int64 *ThreadWin32Thread; // rax
  __int64 v16; // rax
  __int64 v17; // rsi
  int (*v19)(void); // rax
  void (__fastcall *v20)(char *, char *, char *, char *); // rax
  __int64 v21; // rax
  struct _GRETHREAD *CurrentThread; // rax
  __int64 SessionState; // rax
  __int64 v24; // r8
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax

  v2 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24);
  v5 = *(int (**)(void))(v2 + 784);
  if ( v5 )
  {
    if ( v5() >= 0 )
    {
      v3 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24);
      v6 = *(void (__fastcall **)(DEVLOCKOBJ *))(v3 + 792);
      if ( v6 )
      {
        v6(this);
      }
    }
  }
  v7 = *((_DWORD *)this + 6);
  if ( (v7 & 0x1000) != 0 )
  {
    GreDecLockCount();
    *((_DWORD *)this + 6) &= ~0x1000u;
    CurrentThread = GreGetCurrentThread();
    if ( CurrentThread )
    {
      *((_QWORD *)CurrentThread + 38) = 0LL;
      *((_QWORD *)CurrentThread + 37) = 0LL;
    }
  }
  else if ( (v7 & 0x80000) != 0 )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v3, v2);
    if ( CurrentThreadWin32Thread )
    {
      v9 = *CurrentThreadWin32Thread;
    }
    else
    {
      v9 = 0LL;
    }
    v10 = v9 + 8;
    v3 = -v9;
    v2 = v10 & -(__int64)(v3 != 0);
    if ( v2 )
    {
      --*(_DWORD *)((v10 & -(__int64)(v3 != 0)) + 0x154);
    }
    *((_DWORD *)this + 6) &= ~0x80000u;
  }
  if ( *(_QWORD *)this )
  {
    if ( (*((_DWORD *)this + 6) & 0x100000) != 0 )
    {
      SessionState = W32GetSessionState(v3);
      GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        **(_QWORD **)(SessionState + 88) + 1144LL,
        v24);
      *((_DWORD *)this + 6) &= ~0x100000u;
    }
    else
    {
      GreReleaseSemaphoreExclusive<8,PDEVOBJ>(*((_QWORD *)this + 2), v2, v4);
    }
  }
  v11 = *((_DWORD *)this + 6);
  if ( (v11 & 8) != 0 )
  {
    *((_DWORD *)this + 6) = v11 & 0xFFFFFFF7;
  }
  v12 = (_ERESOURCE *)*((_QWORD *)this + 1);
  if ( v12 )
  {
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v3, &LockRelease, v4, *((_QWORD *)this + 1), L"DynamicModeChange");
    }
    v13 = KeGetCurrentThread();
    v14 = 0LL;
    if ( !(unsigned __int8)KeIsAttachedProcess(v3, v2, v4)
      || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
          CurrentThreadProcess = PsGetCurrentThreadProcess(),
          CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
    {
      ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)v13);
      if ( ThreadWin32Thread )
      {
        v14 = *ThreadWin32Thread;
      }
    }
    v16 = v14 + 8;
    v17 = -v14;
    if ( (v16 & -(__int64)(v17 != 0)) != 0 && (*(_BYTE *)((v16 & -(__int64)(v17 != 0)) + 9))-- == 1 )
    {
      *(_QWORD *)(v16 & -(__int64)(v17 != 0)) &= ~2uLL;
    }
    GreReleaseSemaphoreSharedInternal(v12);
  }
  v19 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 800LL);
  if ( v19 )
  {
    if ( v19() >= 0 )
    {
      v20 = *(void (__fastcall **)(char *, char *, char *, char *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24)
                                                                  + 808LL);
      if ( v20 )
      {
        v20((char *)this + 152, (char *)this + 144, (char *)this + 136, (char *)this + 28);
      }
    }
  }
  v21 = *((_QWORD *)this + 4);
  if ( v21 )
  {
    if ( *((_BYTE *)this + 128) )
    {
      *(_DWORD *)(v21 + 40) &= ~2u;
      *((_BYTE *)this + 128) = 0;
    }
    DCOBJ::vUnlock((DEVLOCKOBJ *)((char *)this + 32));
  }
  PopThreadGuardedObject((_QWORD *)this + 12);
  DCOBJ::~DCOBJ((DEVLOCKOBJ *)((char *)this + 32));
}
