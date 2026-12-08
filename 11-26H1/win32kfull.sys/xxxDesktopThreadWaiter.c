/*
 * XREFs of xxxDesktopThreadWaiter
 * Callers:
 *     ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 *     xxxDesktopThread
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     ?CheckProcessForeground@@YAJPEAUtagTHREADINFO@@@Z
 *     ?ClearQueueServerEvent@@YAXG@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxUpdateInputHangInfo@@YAXPEAUtagWND@@W4INPUTHANGTIME@@@Z
 *     SetLastNtError
 *     SleepInputIdle
 *     xxxRemoveQueueCompletion
 *     zzzWakeInputIdle
 */

__int64 __fastcall xxxDesktopThreadWaiter(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // r13
  char v3; // r14
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 UserSessionState; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r15
  int v14; // ebx
  char v15; // r12
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 result; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  char v28; // [rsp+60h] [rbp+8h] BYREF
  int v29; // [rsp+70h] [rbp+18h] BYREF
  int v30; // [rsp+74h] [rbp+1Ch]

  v2 = a2;
  v3 = a1;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v7 = *CurrentThreadWin32Thread;
  }
  else
  {
    v7 = 0LL;
  }
  UserSessionState = W32GetUserSessionState(v6, v5);
  v11 = W32GetUserSessionState(v10, v9);
  v12 = 20328LL;
  if ( v7 != *(_QWORD *)(v11 + 69840) )
  {
    v12 = 20336LL;
  }
  v13 = *(_QWORD *)(v12 + UserSessionState);
  v14 = *(_DWORD *)(v13 + 60);
  v15 = 0;
  if ( v3 )
  {
    ClearQueueServerEvent(15615LL, 20336LL);
    v17 = *(unsigned int *)(*(_QWORD *)(v7 + 480) + 4LL);
    if ( (v17 & 0x1CFF) != 0 )
    {
      goto LABEL_7;
    }
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v7 + 520), 0, 0) & 0x400) == 0
      || (result = CheckProcessForeground((struct tagTHREADINFO *)v7), (int)result >= 0) )
    {
      *(_QWORD *)(*(_QWORD *)(v7 + 512) + 8LL) = 0LL;
      if ( v7 == *(_QWORD *)(W32GetUserSessionState(v17, v16) + 20072)
        && ((*(_DWORD *)(v7 + 712) | *(_DWORD *)(**(_QWORD **)(v7 + 496) + 16LL)) & 0x1000) != 0 )
      {
        xxxCallHook(0LL, 0LL, 0LL, 11);
      }
      xxxUpdateInputHangInfo(0LL, 0LL);
      zzzWakeInputIdle(v7);
      goto LABEL_14;
    }
    return result;
  }
  do
  {
    while ( 1 )
    {
LABEL_14:
      LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v28);
      if ( v3 || *(_DWORD *)(W32GetUserSessionState(v20, v19) + 20264) )
      {
        v21 = LegacyInputDispatcher::WaitAndDispatch(v13);
      }
      else
      {
        v29 = 0;
        v30 = 768;
        v27 = W32GetUserSessionState(v26, v25);
        v14 = CBaseInput::PopulateDispatcherObjectWithCustomInputEvents(*(_QWORD *)(v27 + 3088), (__int64)&v29, v13);
        if ( v14 < 0 )
        {
          goto LABEL_17;
        }
        v21 = LegacyInputDispatcher::WaitForMessagesOrCustomInputEventsAndDispatch(v13);
      }
      v14 = v21;
LABEL_17:
      LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v28);
      if ( v14 != *(_DWORD *)(v13 + 60) )
      {
        break;
      }
      v24 = xxxRemoveQueueCompletion(v23, v22);
      if ( v3 )
      {
        goto LABEL_19;
      }
      if ( !v24 || (v2 & *(_BYTE *)(*(_QWORD *)(v7 + 480) + 8LL) & 8) != 0 )
      {
        break;
      }
      v15 = 1;
    }
    v15 = 0;
LABEL_19:
    ;
  }
  while ( v15 );
  if ( v3 )
  {
    xxxUpdateInputHangInfo(0LL, 1LL);
  }
  if ( v14 == *(_DWORD *)(v13 + 60) )
  {
    SleepInputIdle(v7);
    v14 = v3 != 0 ? v14 : 0;
  }
LABEL_7:
  if ( v3 )
  {
    _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(v7 + 480) + 16LL), 0);
  }
  return (unsigned int)v14;
}
