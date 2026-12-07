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
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  int v28; // r15d
  ULONG v29; // r15d
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  char v34; // r13
  void *v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  unsigned __int64 v39; // r9
  int v40; // r15d
  int v41; // r15d
  __int64 v42; // rax
  _QWORD *CurrentProcessWin32Process; // rax
  _QWORD *v44; // r15
  _KEVENT *v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // r9
  int v50; // edx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // rdx
  __int64 v56; // r8
  __int64 v57; // r9
  __int64 UserSessionState; // rax
  int v59; // [rsp+40h] [rbp-98h]
  LARGE_INTEGER *Timeout; // [rsp+48h] [rbp-90h]
  _DWORD v61[7]; // [rsp+50h] [rbp-88h] BYREF
  int v62; // [rsp+6Ch] [rbp-6Ch]
  __int64 v63; // [rsp+70h] [rbp-68h] BYREF
  enum SLEEP_STATUS *v64; // [rsp+78h] [rbp-60h]
  PVOID Object[3]; // [rsp+80h] [rbp-58h] BYREF
  __int64 v66; // [rsp+98h] [rbp-40h]
  char v67; // [rsp+E0h] [rbp+8h] BYREF
  int v68; // [rsp+E8h] [rbp+10h]
  int v69; // [rsp+F0h] [rbp+18h]
  int v70; // [rsp+F8h] [rbp+20h]

  v70 = a4;
  v69 = a3;
  v5 = 0;
  v63 = 0LL;
  v6 = 0;
  v7 = a1 & 0x8000;
  v68 = v7;
  v61[6] = 0;
  *(_OWORD *)Object = 0LL;
  v61[0] = 0;
  v8 = (enum SLEEP_STATUS *)v61;
  if ( a5 )
  {
    v8 = a5;
  }
  v64 = v8;
  *(_DWORD *)v8 = 0;
  v9 = a1 & 0xFFFF7FFF;
  if ( (a1 & 0x8000) == 0 )
  {
    v9 = a1;
  }
  if ( (_DWORD)a2 )
  {
    a1 = -10000LL * (int)a2;
    v63 = a1;
    Timeout = (LARGE_INTEGER *)&v63;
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
  v61[5] = (_DWORD)a5;
  while ( 1 )
  {
LABEL_10:
    if ( (v9 & *(_DWORD *)(*(_QWORD *)v12 + 4LL)) != 0 || v70 && (v9 & *(_DWORD *)(*(_QWORD *)v12 + 8LL)) != 0 )
    {
      v5 = 1;
      goto LABEL_12;
    }
    v14 = v64;
    if ( *(_DWORD *)v64 == 2 )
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
    if ( !v68 )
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
    v23 = *(unsigned int *)(*(_QWORD *)v12 + 16LL);
    v7 = v68;
    if ( (*(_DWORD *)(*(_QWORD *)v12 + 4LL) & (unsigned int)v23) != 0 )
    {
      continue;
    }
    if ( v11 == *(_QWORD *)(W32GetUserSessionState(v23, 0xFFFFF78000000320uLL, 0xFFFFF78000000004uLL, v22) + 69840)
      && (v9 & 0x200) != 0
      && !Timeout )
    {
      break;
    }
    v28 = v69;
    if ( v69 )
    {
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v11 + 520), 0, 0) & 0x400) != 0
        && (int)CheckProcessForeground((struct tagTHREADINFO *)v11) < 0 )
      {
        goto LABEL_12;
      }
      *(_QWORD *)(*(_QWORD *)(v11 + 512) + 8LL) = 0LL;
      if ( v28 )
      {
        if ( v11 == *(_QWORD *)(W32GetUserSessionState(v25, v24, v26, v27) + 20072)
          && ((*(_DWORD *)(v11 + 712) | *(_DWORD *)(**(_QWORD **)(v11 + 496) + 16LL)) & 0x1000) != 0 )
        {
          xxxCallHook(0LL, 0LL, 0LL, 11LL);
        }
        zzzWakeInputIdle(v11);
      }
    }
    Object[0] = *(PVOID *)(v11 + 1664);
    v29 = 1;
    v59 = 1;
    if ( (unsigned __int8)IsInputThread() && (v9 & 0x200) != 0 )
    {
      v34 = 1;
      Object[1] = *(PVOID *)(W32GetUserSessionState(v31, v30, v32, v33) + 19952);
      v29 = 2;
      v59 = 2;
    }
    else
    {
      v34 = 0;
    }
    v35 = *(void **)(v11 + 1632);
    if ( v35 && (v9 & 0xFFFF7DFF) != 0 )
    {
      Object[v29++] = v35;
      v59 = v29;
    }
    if ( v34 )
    {
      *(_DWORD *)(W32GetUserSessionState(v35, v30, v32, v33) + 65320) = 1;
    }
    v62 = 0;
    while ( 1 )
    {
      v66 = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
           * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
      LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v67);
      v6 = KeWaitForMultipleObjects(v29, Object, WaitAny, WrUserRequest, 1, 0, Timeout, 0LL);
      LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v67);
      if ( v6
        || !(unsigned int)xxxRemoveQueueCompletion(v37, v36)
        || (v37 = v9 & *(_DWORD *)(*(_QWORD *)v12 + 8LL),
            v40 = 1,
            ((unsigned __int8)v9 & *(_BYTE *)(*(_QWORD *)v12 + 8LL) & 8) != 0) )
      {
        v40 = 0;
      }
      if ( v6 == 1 )
      {
        break;
      }
      if ( !v40 )
      {
        v41 = v62;
        goto LABEL_45;
      }
LABEL_59:
      v29 = v59;
    }
    if ( !v34 )
    {
      *(_DWORD *)v64 = 2;
      v63 = -100000LL;
      goto LABEL_59;
    }
    v39 = 0xFFFFF78000000320uLL;
    v38 = v66;
    if ( (unsigned __int64)(((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                            * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
                          - v66) < 0x10 )
    {
      v50 = 16;
    }
    else
    {
      v50 = ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
            * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
          - v66;
    }
    v37 = -10000LL * v50;
    v36 = (__int64)Timeout;
    if ( v37 > Timeout->QuadPart )
    {
      Timeout->QuadPart -= v37;
      *(_DWORD *)(W32GetUserSessionState(v37, Timeout, v38, 0xFFFFF78000000320uLL) + 65324) = 0;
      EditionxxxComputeInputSinkInfo(v47, v46, v48, v49);
      goto LABEL_59;
    }
    v6 = 258;
    v41 = 1;
LABEL_45:
    if ( v34 )
    {
      *(_DWORD *)(W32GetUserSessionState(v37, v36, v38, v39) + 65320) = 0;
      if ( *(_DWORD *)(W32GetUserSessionState(v52, v51, v53, v54) + 65324) )
      {
        WakeMIT(2LL);
        if ( !v41 )
        {
          UserSessionState = W32GetUserSessionState(v37, v55, v56, v57);
          KeClearEvent(*(PRKEVENT *)(UserSessionState + 19952));
        }
      }
    }
    v42 = *(_QWORD *)(v11 + 456);
    if ( !*(_QWORD *)(v42 + 352) )
    {
      *(_QWORD *)(v42 + 352) = v11;
    }
    v7 = v68;
    if ( *(_QWORD *)(*(_QWORD *)(v11 + 456) + 352LL) == v11 )
    {
      CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v37);
      v44 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process )
      {
        v44 = 0LL;
      }
      EtwTraceSleepInputIdle(0LL, v11);
      v45 = (_KEVENT *)v44[2];
      if ( v45 == (_KEVENT *)-1LL )
      {
        v44[2] = 0LL;
        v7 = v68;
      }
      else
      {
        v7 = v68;
        if ( v45 )
        {
          KeClearEvent(v45);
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
