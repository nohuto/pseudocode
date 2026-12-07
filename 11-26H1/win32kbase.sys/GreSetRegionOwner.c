/*
 * XREFs of GreSetRegionOwner
 * Callers:
 *     ?DestroyRegion@@YAXPEAPEAUHRGN__@@@Z
 *     CreateEmptyRgnPublic
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0HANDLELOCK@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@W4HandleLockOptions@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?Pid@HANDLELOCK@@QEAAXK@Z
 *     _guard_dispatch_icall
 *     HmgDecProcessHandleCount
 *     HmgIncProcessHandleCount
 *     McTemplateK0pz_EtwWriteTransfer
 *     UMPDGetThreadClientPID
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall GreSetRegionOwner(unsigned int a1, int a2)
{
  unsigned __int64 v2; // rbx
  __int64 v4; // rcx
  __int64 v5; // rsi
  unsigned int v6; // r12d
  int v7; // ebp
  _ERESOURCE *v8; // r13
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned int *v12; // r15
  __int64 v13; // rdi
  struct _GRETHREAD *CurrentThread; // rax
  unsigned int v15; // r14d
  __int64 *v16; // rdi
  __int64 v17; // rbx
  __int64 v18; // rax
  struct _KTHREAD *v19; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 v21; // rax
  __int64 v22; // rsi
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  unsigned int *v27; // [rsp+30h] [rbp-58h] BYREF
  int v28; // [rsp+38h] [rbp-50h]
  __int64 v29; // [rsp+40h] [rbp-48h]
  unsigned int *v30; // [rsp+A0h] [rbp+18h]

  LODWORD(v2) = a2;
  PsGetCurrentProcessId();
  if ( (_DWORD)v2 == -2147483646 )
  {
    v2 = (unsigned __int64)PsGetCurrentProcessId() & 0xFFFFFFFC;
  }
  v5 = 0LL;
  v6 = 0;
  v7 = 0;
  if ( (_DWORD)v2 == -2147483646 )
  {
    v2 = (unsigned __int64)PsGetCurrentProcessId() & 0xFFFFFFFC;
  }
  v30 = *(unsigned int **)(W32GetSessionState(v4) + 88);
  v8 = (_ERESOURCE *)(*(_QWORD *)v30 + 1512LL);
  GreAcquireSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>(v9, v8);
  HANDLELOCK::HANDLELOCK((__int64 *)&v27, v30, a1, 1);
  if ( v28 )
  {
    v12 = v27;
    if ( *((_BYTE *)v27 + 14) == 4 && *((_WORD *)v27 + 6) == HIWORD(a1) )
    {
      v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v29 + 8) + 96LL))(*(_QWORD *)(v29 + 8), *v27);
      CurrentThread = GreGetCurrentThread();
      if ( CurrentThread && *((_QWORD *)CurrentThread + 8) && (_DWORD)v2 )
      {
        v7 = 1;
      }
      if ( !*(_WORD *)(v13 + 12) || *(struct _KTHREAD **)(v13 + 16) == KeGetCurrentThread() || v7 )
      {
        v6 = 1;
        v15 = v12[2] & 0xFFFFFFFE;
        if ( v7 )
        {
          LODWORD(v2) = (unsigned int)UMPDGetThreadClientPID((__int64)CurrentThread);
        }
        if ( v15 != (_DWORD)v2 )
        {
          v6 = HmgIncProcessHandleCount((unsigned int)v2);
          if ( v6 )
          {
            HmgDecProcessHandleCount(v30, v15);
            HANDLELOCK::Pid((HANDLELOCK *)&v27, v2);
            if ( !(_DWORD)v2 || (_DWORD)v2 == -2147483630 )
            {
              *(_WORD *)(v13 + 14) &= ~0x10u;
            }
            else if ( *(_WORD *)(v13 + 12) || *(_DWORD *)(v13 + 8) )
            {
              *(_WORD *)(v13 + 14) |= 0x10u;
            }
          }
        }
      }
    }
    v16 = *(__int64 **)(v29 + 8);
    v17 = *v16;
    v18 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v16 + 96))(v16, *v12);
    (*(void (__fastcall **)(__int64 *, __int64))(v17 + 48))(v16, v18);
    KeLeaveCriticalRegion();
  }
  if ( v8 )
  {
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v10, &LockRelease, v11, v8, L"Hmgr");
    }
    v19 = KeGetCurrentThread();
    if ( !(unsigned __int8)KeIsAttachedProcess()
      || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
          CurrentThreadProcess = PsGetCurrentThreadProcess(),
          CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
    {
      ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)v19);
      if ( ThreadWin32Thread )
      {
        v5 = *ThreadWin32Thread;
      }
    }
    v21 = v5 + 8;
    v22 = -v5;
    if ( (v21 & -(__int64)(v22 != 0)) != 0 && (*(_BYTE *)((v21 & -(__int64)(v22 != 0)) + 0x1C))-- == 1 )
    {
      *(_QWORD *)(v21 & -(__int64)(v22 != 0)) &= ~0x100000uLL;
    }
    GreReleaseSemaphoreSharedInternal(v8);
  }
  return v6;
}
