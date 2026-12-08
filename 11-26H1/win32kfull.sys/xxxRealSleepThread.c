/*
 * XREFs of ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 * Callers:
 *     xxxSleepThread2
 *     xxxSleepThreadWithPwnd
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     ?CheckProcessForeground@@YAJPEAUtagTHREADINFO@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ClientDeliverUserApc
 *     EditionxxxComputeInputSinkInfo
 *     UserSetLastError
 *     xxxDesktopThreadWaiter
 *     xxxDoSysExpungeIfNeeded
 *     xxxRemoveQueueCompletion
 *     zzzWakeInputIdle
 */

__int64 __fastcall xxxRealSleepThread(__int64 a1, __int64 a2, int a3, int a4, enum SLEEP_STATUS *a5)
{
  unsigned int v5; // ebx
  int v6; // r12d
  int v7; // r15d
  enum SLEEP_STATUS *v8; // r8
  unsigned int v9; // r14d
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v11; // rsi
  __int64 v12; // rdi
  enum SLEEP_STATUS *v14; // r13
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // r15d
  __int64 *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // r15d
  ULONG v26; // r15d
  __int64 v27; // rdx
  __int64 v28; // rcx
  char v29; // r13
  void *v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  int v33; // r15d
  int v34; // r15d
  __int64 v35; // rax
  _QWORD *CurrentProcessWin32Process; // rax
  _QWORD *v37; // r15
  _KEVENT *v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  int v41; // edx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 UserSessionState; // rax
  int v46; // [rsp+40h] [rbp-98h]
  LARGE_INTEGER *Timeout; // [rsp+48h] [rbp-90h]
  _DWORD v48[7]; // [rsp+50h] [rbp-88h] BYREF
  int v49; // [rsp+6Ch] [rbp-6Ch]
  __int64 v50; // [rsp+70h] [rbp-68h] BYREF
  enum SLEEP_STATUS *v51; // [rsp+78h] [rbp-60h]
  PVOID Object[3]; // [rsp+80h] [rbp-58h] BYREF
  __int64 v53; // [rsp+98h] [rbp-40h]
  char v54; // [rsp+E0h] [rbp+8h] BYREF
  int v55; // [rsp+E8h] [rbp+10h]
  int v56; // [rsp+F0h] [rbp+18h]
  int v57; // [rsp+F8h] [rbp+20h]

  v57 = a4;
  v56 = a3;
  v5 = 0;
  v50 = 0LL;
  v6 = 0;
  v7 = a1 & 0x8000;
  v55 = v7;
  v48[6] = 0;
  *(_OWORD *)Object = 0LL;
  v48[0] = 0;
  v8 = (enum SLEEP_STATUS *)v48;
  if ( a5 )
  {
    v8 = a5;
  }
  v51 = v8;
  *(_DWORD *)v8 = 0;
  v9 = a1 & 0xFFFF7FFF;
  if ( (a1 & 0x8000) == 0 )
  {
    v9 = a1;
  }
  if ( (_DWORD)a2 )
  {
    a1 = -10000LL * (int)a2;
    v50 = a1;
    Timeout = (LARGE_INTEGER *)&v50;
  }
  else
  {
    Timeout = 0LL;
  }
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v11 = *CurrentThreadWin32Thread;
  }
  else
  {
    v11 = 0LL;
  }
  v12 = v11 + 480;
  Object[2] = (PVOID)(v11 + 480);
  LODWORD(a5) = *(_DWORD *)(*(_QWORD *)(v11 + 480) + 16LL);
  v48[5] = (_DWORD)a5;
  while ( 1 )
  {
LABEL_10:
    if ( (v9 & *(_DWORD *)(*(_QWORD *)v12 + 4LL)) != 0 || v57 && (v9 & *(_DWORD *)(*(_QWORD *)v12 + 8LL)) != 0 )
    {
      v5 = 1;
      goto LABEL_12;
    }
    v14 = v51;
    if ( *(_DWORD *)v51 == 2 )
    {
      goto LABEL_12;
    }
    if ( !v7 && (*(_DWORD *)(*(_QWORD *)v12 + 8LL) & 0x40) != 0 )
    {
      do
      {
        xxxReceiveMessage((struct tagTHREADINFO *)v11);
      }
      while ( (*(_DWORD *)(*(_QWORD *)v12 + 8LL) & 0x40) != 0 );
      _InterlockedOr(
        (volatile signed __int32 *)(*(_QWORD *)v12 + 4LL),
        *(_DWORD *)(*(_QWORD *)v12 + 8LL) & *(unsigned __int16 *)(v11 + 912));
      *(_WORD *)(v11 + 912) = 0;
    }
    xxxDoSysExpungeIfNeeded(v11);
    v17 = 0;
    if ( !v55 )
    {
      v17 = 64;
    }
    v18 = (__int64 *)PsGetCurrentThreadWin32Thread(v16, v15);
    if ( v18 )
    {
      v19 = *v18;
    }
    else
    {
      v19 = 0LL;
    }
    _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(v19 + 480) + 16LL), v17 | (unsigned __int16)v9);
    KeClearEvent(*(PRKEVENT *)(v19 + 760));
    if ( v6 == 258 )
    {
      UserSetLastError(1460);
      *(_DWORD *)v14 = 1;
      goto LABEL_12;
    }
    if ( v6 == 192 )
    {
      ClientDeliverUserApc(v21, v20);
      goto LABEL_12;
    }
    v22 = *(unsigned int *)(*(_QWORD *)v12 + 16LL);
    v7 = v55;
    if ( (*(_DWORD *)(*(_QWORD *)v12 + 4LL) & (unsigned int)v22) != 0 )
    {
      continue;
    }
    if ( v11 == *(_QWORD *)(W32GetUserSessionState(v22, 0xFFFFF78000000320uLL) + 69840) && (v9 & 0x200) != 0 && !Timeout )
    {
      break;
    }
    v25 = v56;
    if ( v56 )
    {
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v11 + 520), 0, 0) & 0x400) != 0
        && (int)CheckProcessForeground((struct tagTHREADINFO *)v11) < 0 )
      {
        goto LABEL_12;
      }
      *(_QWORD *)(*(_QWORD *)(v11 + 512) + 8LL) = 0LL;
      if ( v25 )
      {
        if ( v11 == *(_QWORD *)(W32GetUserSessionState(v24, v23) + 20072)
          && ((*(_DWORD *)(v11 + 712) | *(_DWORD *)(**(_QWORD **)(v11 + 496) + 16LL)) & 0x1000) != 0 )
        {
          xxxCallHook(0LL, 0LL, 0LL, 11);
        }
        zzzWakeInputIdle(v11);
      }
    }
    Object[0] = *(PVOID *)(v11 + 1664);
    v26 = 1;
    v46 = 1;
    if ( (unsigned __int8)IsInputThread() && (v9 & 0x200) != 0 )
    {
      v29 = 1;
      Object[1] = *(PVOID *)(W32GetUserSessionState(v28, v27) + 19952);
      v26 = 2;
      v46 = 2;
    }
    else
    {
      v29 = 0;
    }
    v30 = *(void **)(v11 + 1632);
    if ( v30 && (v9 & 0xFFFF7DFF) != 0 )
    {
      Object[v26++] = v30;
      v46 = v26;
    }
    if ( v29 )
    {
      *(_DWORD *)(W32GetUserSessionState(v30, v27) + 65320) = 1;
    }
    v49 = 0;
    while ( 1 )
    {
      v53 = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
           * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
      LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v54);
      v6 = KeWaitForMultipleObjects(v26, Object, WaitAny, WrUserRequest, 1, 0, Timeout, 0LL);
      LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v54);
      if ( v6
        || !(unsigned int)xxxRemoveQueueCompletion(v32, v31)
        || (v32 = v9 & *(_DWORD *)(*(_QWORD *)v12 + 8LL),
            v33 = 1,
            ((unsigned __int8)v9 & *(_BYTE *)(*(_QWORD *)v12 + 8LL) & 8) != 0) )
      {
        v33 = 0;
      }
      if ( v6 == 1 )
      {
        break;
      }
      if ( !v33 )
      {
        v34 = v49;
        goto LABEL_45;
      }
LABEL_59:
      v26 = v46;
    }
    if ( !v29 )
    {
      *(_DWORD *)v51 = 2;
      v50 = -100000LL;
      goto LABEL_59;
    }
    if ( (unsigned __int64)(((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                            * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
                          - v53) < 0x10 )
    {
      v41 = 16;
    }
    else
    {
      v41 = ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
            * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
          - v53;
    }
    v32 = -10000LL * v41;
    v31 = (__int64)Timeout;
    if ( v32 > Timeout->QuadPart )
    {
      Timeout->QuadPart -= v32;
      *(_DWORD *)(W32GetUserSessionState(v32, Timeout) + 65324) = 0;
      EditionxxxComputeInputSinkInfo(v40, v39);
      goto LABEL_59;
    }
    v6 = 258;
    v34 = 1;
LABEL_45:
    if ( v29 )
    {
      *(_DWORD *)(W32GetUserSessionState(v32, v31) + 65320) = 0;
      if ( *(_DWORD *)(W32GetUserSessionState(v43, v42) + 65324) )
      {
        WakeMIT(2LL);
        if ( !v34 )
        {
          UserSessionState = W32GetUserSessionState(v32, v44);
          KeClearEvent(*(PRKEVENT *)(UserSessionState + 19952));
        }
      }
    }
    v35 = *(_QWORD *)(v11 + 456);
    if ( !*(_QWORD *)(v35 + 352) )
    {
      *(_QWORD *)(v35 + 352) = v11;
    }
    v7 = v55;
    if ( *(_QWORD *)(*(_QWORD *)(v11 + 456) + 352LL) == v11 )
    {
      CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v32);
      v37 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process )
      {
        v37 = 0LL;
      }
      EtwTraceSleepInputIdle(0LL, v11);
      v38 = (_KEVENT *)v37[2];
      if ( v38 == (_KEVENT *)-1LL )
      {
        v37[2] = 0LL;
        v7 = v55;
      }
      else
      {
        v7 = v55;
        if ( v38 )
        {
          KeClearEvent(v38);
        }
      }
    }
  }
  v6 = xxxDesktopThreadWaiter(0LL, v9);
  if ( v6 != -1073741790 )
  {
    goto LABEL_10;
  }
LABEL_12:
  _InterlockedExchange((volatile __int32 *)(*(_QWORD *)v12 + 16LL), (__int32)a5);
  if ( v5 )
  {
    _InterlockedExchange(
      (volatile __int32 *)(*(_QWORD *)v12 + 20LL),
      (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
  }
  return v5;
}
