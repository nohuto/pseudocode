/*
 * XREFs of ?xxxDestroyWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 * Callers:
 *     xxxDestroyWindow
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ?HotKeyHelper@@YAPEAPEAUtagHOTKEYSTRUCT@@PEAUtagWND@@@Z
 *     ?LockPointer@@YA?AU_LOCKASSIGNPAIR@@PEAV?$SharedUserObjPointerFieldspwndLastActive@UtagWND@@@tagWND@@PEAU_HEAD@@@Z
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@W4LocalActivationOptions@@@Z
 *     ?xxxFocusSetInputContext@@YAXPEAUtagWND@@HH@Z
 *     IsImmersiveBand
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     xxxDW_SendDestroyMessages
 *     xxxEnableWindow
 *     xxxWindowEvent
 *     zzzInputFocusLostWindowEvent
 *     zzzInternalDestroyCaret
 */

void __fastcall xxxDestroyWindow_Phase2(struct tagWND *a1, struct tagTHREADINFO *a2, int a3)
{
  char v3; // r15
  int v4; // esi
  struct tagWND ***v7; // rax
  struct tagWND **v8; // rbx
  __int64 v9; // rax
  unsigned int v10; // r13d
  unsigned __int8 v11; // r14
  struct tagWND *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rbx
  struct tagWND *v15; // rsi
  char v16; // r12
  __int64 v17; // rbx
  __int64 v18; // rax
  char v19; // bl
  struct tagWND *v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned int *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 UserSessionState; // rax
  struct tagWND *i; // rcx
  ULONG_PTR v32[2]; // [rsp+50h] [rbp-48h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-38h] BYREF

  v3 = 0;
  v4 = a3;
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x40) == 0 )
  {
    v7 = HotKeyHelper(a1, (__int64)a2);
    v8 = *v7;
    if ( *v7 )
    {
      v27 = (__int64)*v7;
      *v7 = (struct tagWND **)v8[2];
      HMAssignmentUnlock(v27);
      Win32FreePool(v8);
      UserSessionState = W32GetUserSessionState(v29, v28);
      --*(_DWORD *)(UserSessionState + 17320);
    }
  }
  if ( !v4 )
  {
    v9 = *((_QWORD *)a2 + 58);
    v10 = 58;
    v32[1] = 0LL;
    v11 = 0;
    v32[0] = -1LL;
    v12 = *(struct tagWND **)(v9 + 144);
    if ( a1 == v12 )
    {
      if ( *(char *)(*((_QWORD *)a1 + 5) + 31LL) < 0 )
      {
        v15 = (struct tagWND *)*((_QWORD *)a1 + 15);
        if ( v15 )
        {
          v11 = 1;
          goto LABEL_23;
        }
      }
    }
    else
    {
      if ( v12 || *(_QWORD *)(W32GetUserSessionState(0LL, a2) + 20056) != *((_QWORD *)a2 + 58) )
      {
        goto LABEL_8;
      }
      v10 = 59;
    }
    v15 = a1;
    if ( !a1 )
    {
LABEL_22:
      v4 = a3;
LABEL_8:
      Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v32, (__int64)a2);
      goto LABEL_9;
    }
LABEL_23:
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      v3 = 1;
    }
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v17 = *(_QWORD *)a1;
      v18 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v3,
        v16,
        *(void **)(v18 + 70528),
        4u,
        2u,
        0xAu,
        &WPP_df33d0875da5332ce8e2ba59f0d14402_Traceguids,
        v17);
    }
    if ( v11 )
    {
      if ( (unsigned int)IsImmersiveBand((__int64)v15) && *(char *)(*((_QWORD *)v15 + 5) + 20LL) < 0 )
      {
        for ( i = (struct tagWND *)*((_QWORD *)v15 + 15); i; i = (struct tagWND *)*((_QWORD *)i + 15) )
        {
          if ( _bittest((const signed __int32 *)a1 + 95, 8u) && *(char *)(*((_QWORD *)i + 5) + 20LL) >= 0 )
          {
            v15 = i;
            break;
          }
        }
      }
      Win32HM_LockIntoThread<0>((__int64)a2, (__int64)v15, v32);
      if ( _bittest((const signed __int32 *)a1 + 95, 8u) )
      {
        xxxEnableWindow(v15, 1);
      }
    }
    v19 = xxxActivateWindowWithOptions(v15, (unsigned int)v11 + 2, v10, 1LL, 0);
    if ( v11 )
    {
      Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v32, (__int64)a2);
    }
    if ( v19 )
    {
      if ( v11 )
      {
        goto LABEL_22;
      }
    }
    else if ( !v11 )
    {
      goto LABEL_33;
    }
    if ( a1 != *(struct tagWND **)(*((_QWORD *)a2 + 58) + 144LL) )
    {
      goto LABEL_22;
    }
LABEL_33:
    tagQ::SetActiveWindow(*((_QWORD *)a2 + 58), 0LL);
    v20 = (struct tagWND *)tagQ::UnlockFocusWnd(*((_QWORD *)a2 + 58));
    v23 = *(unsigned int **)(W32GetUserSessionState(v22, v21) + 21040);
    v24 = *v23;
    if ( (v24 & 4) != 0 && v20 )
    {
      Win32HM_LockIntoThread<0>((__int64)a2, (__int64)v20, BugCheckParameter3);
      xxxFocusSetInputContext(v20, 0LL, 0);
      v20 = (struct tagWND *)Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, v25);
      Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v26);
    }
    if ( *((_QWORD *)a2 + 58) == *(_QWORD *)(W32GetUserSessionState(v23, v24) + 20056) )
    {
      if ( v20 )
      {
        zzzInputFocusLostWindowEvent((__int64 *)v20, 9LL);
      }
      xxxWindowEvent(0x8005u, 0LL, -4, 0, 0);
      xxxWindowEvent(3u, 0LL, 0, 0, 1);
    }
    zzzInternalDestroyCaret();
    goto LABEL_22;
  }
LABEL_9:
  v13 = *((_QWORD *)a1 + 15);
  if ( v13 )
  {
    while ( *(_QWORD *)(v13 + 120) )
    {
      v13 = *(_QWORD *)(v13 + 120);
    }
    v14 = v13 + 200;
    if ( a1 == *(struct tagWND **)(v13 + 200) )
    {
      if ( (*(_BYTE *)(_HMPheFromObject(v13) + 25) & 1) != 0 )
      {
        *(_QWORD *)(*(_QWORD *)(v14 - 160) + 176LL) = 0LL;
        HMAssignmentUnlock(v14);
      }
      else
      {
        *(_OWORD *)BugCheckParameter3 = *(_OWORD *)LockPointer(v32, v14, *((_QWORD *)a1 + 15));
        HMAssignmentLock((__int64)BugCheckParameter3, 0LL);
      }
    }
  }
  if ( !v4 )
  {
    if ( *(char *)(*((_QWORD *)a1 + 5) + 19LL) >= 0 )
    {
      xxxWindowEvent(0x8001u, (__int64 *)a1, 0, 0, 0);
    }
    xxxDW_SendDestroyMessages(a1);
  }
}
