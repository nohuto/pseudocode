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
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rsi
  __int64 UserSessionState; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r15
  int v18; // ebx
  char v19; // r12
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 result; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rcx
  int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rax
  char v38; // [rsp+60h] [rbp+8h] BYREF
  int v39; // [rsp+70h] [rbp+18h] BYREF
  int v40; // [rsp+74h] [rbp+1Ch]

  v2 = a2;
  v3 = a1;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v9 = *CurrentThreadWin32Thread;
  }
  else
  {
    v9 = 0LL;
  }
  UserSessionState = W32GetUserSessionState(v6, v5, v7, v8);
  v15 = W32GetUserSessionState(v12, v11, v13, v14);
  v16 = 20328LL;
  if ( v9 != *(_QWORD *)(v15 + 69840) )
  {
    v16 = 20336LL;
  }
  v17 = *(_QWORD *)(v16 + UserSessionState);
  v18 = *(_DWORD *)(v17 + 60);
  v19 = 0;
  if ( v3 )
  {
    ClearQueueServerEvent(15615LL, 20336LL);
    v23 = *(unsigned int *)(*(_QWORD *)(v9 + 480) + 4LL);
    if ( (v23 & 0x1CFF) != 0 )
    {
      goto LABEL_7;
    }
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v9 + 520), 0, 0) & 0x400) == 0
      || (result = CheckProcessForeground((struct tagTHREADINFO *)v9), (int)result >= 0) )
    {
      *(_QWORD *)(*(_QWORD *)(v9 + 512) + 8LL) = 0LL;
      if ( v9 == *(_QWORD *)(W32GetUserSessionState(v23, v20, v21, v22) + 20072)
        && ((*(_DWORD *)(v9 + 712) | *(_DWORD *)(**(_QWORD **)(v9 + 496) + 16LL)) & 0x1000) != 0 )
      {
        xxxCallHook(0LL, 0LL, 0LL, 11LL);
      }
      xxxUpdateInputHangInfo(0LL, 0LL);
      zzzWakeInputIdle(v9);
      goto LABEL_14;
    }
    return result;
  }
  do
  {
    while ( 1 )
    {
LABEL_14:
      LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v38);
      if ( v3 || *(_DWORD *)(W32GetUserSessionState(v26, v25, v27, v28) + 20264) )
      {
        v29 = LegacyInputDispatcher::WaitAndDispatch(v17);
      }
      else
      {
        v39 = 0;
        v40 = 768;
        v37 = W32GetUserSessionState(v34, v33, v35, v36);
        v18 = CBaseInput::PopulateDispatcherObjectWithCustomInputEvents(*(_QWORD *)(v37 + 3088), (__int64)&v39, v17);
        if ( v18 < 0 )
        {
          goto LABEL_17;
        }
        v29 = LegacyInputDispatcher::WaitForMessagesOrCustomInputEventsAndDispatch(v17);
      }
      v18 = v29;
LABEL_17:
      LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v38);
      if ( v18 != *(_DWORD *)(v17 + 60) )
      {
        break;
      }
      v32 = xxxRemoveQueueCompletion(v31, v30);
      if ( v3 )
      {
        goto LABEL_19;
      }
      if ( !v32 || (v2 & *(_BYTE *)(*(_QWORD *)(v9 + 480) + 8LL) & 8) != 0 )
      {
        break;
      }
      v19 = 1;
    }
    v19 = 0;
LABEL_19:
    ;
  }
  while ( v19 );
  if ( v3 )
  {
    xxxUpdateInputHangInfo(0LL, 1LL);
  }
  if ( v18 == *(_DWORD *)(v17 + 60) )
  {
    SleepInputIdle(v9);
    v18 = v3 != 0 ? v18 : 0;
  }
LABEL_7:
  if ( v3 )
  {
    _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(v9 + 480) + 16LL), 0);
  }
  return (unsigned int)v18;
}
