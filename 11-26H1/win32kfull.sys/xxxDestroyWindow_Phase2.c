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

void __fastcall xxxDestroyWindow_Phase2(struct tagWND *a1, struct tagTHREADINFO *a2, __int64 a3, __int64 a4)
{
  char v4; // r15
  int v5; // esi
  struct tagWND ***v8; // rax
  struct tagWND **v9; // rbx
  __int64 v10; // rax
  unsigned int v11; // r13d
  unsigned __int8 v12; // r14
  struct tagWND *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rbx
  struct tagWND *v16; // rsi
  char v17; // r12
  __int64 v18; // rbx
  __int64 v19; // rax
  char v20; // bl
  struct tagWND *v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  unsigned int *v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // r9
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 UserSessionState; // rax
  struct tagWND *i; // rcx
  ULONG_PTR v42[2]; // [rsp+50h] [rbp-48h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-38h] BYREF
  int v44; // [rsp+B0h] [rbp+18h]

  v44 = a3;
  v4 = 0;
  v5 = a3;
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x40) == 0 )
  {
    v8 = HotKeyHelper(a1, (__int64)a2, a3, a4);
    v9 = *v8;
    if ( *v8 )
    {
      v35 = (__int64)*v8;
      *v8 = (struct tagWND **)v9[2];
      HMAssignmentUnlock(v35);
      Win32FreePool(v9);
      UserSessionState = W32GetUserSessionState(v37, v36, v38, v39);
      --*(_DWORD *)(UserSessionState + 17320);
    }
  }
  if ( !v5 )
  {
    v10 = *((_QWORD *)a2 + 58);
    v11 = 58;
    v42[1] = 0LL;
    v12 = 0;
    v42[0] = -1LL;
    v13 = *(struct tagWND **)(v10 + 144);
    if ( a1 == v13 )
    {
      if ( *(char *)(*((_QWORD *)a1 + 5) + 31LL) < 0 )
      {
        v16 = (struct tagWND *)*((_QWORD *)a1 + 15);
        if ( v16 )
        {
          v12 = 1;
          goto LABEL_23;
        }
      }
    }
    else
    {
      if ( v13 || *(_QWORD *)(W32GetUserSessionState(0LL, a2, a3, a4) + 20056) != *((_QWORD *)a2 + 58) )
      {
        goto LABEL_8;
      }
      v11 = 59;
    }
    v16 = a1;
    if ( !a1 )
    {
LABEL_22:
      v5 = v44;
LABEL_8:
      Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v42, (__int64)a2);
      goto LABEL_9;
    }
LABEL_23:
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      v4 = 1;
    }
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v18 = *(_QWORD *)a1;
      v19 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v4,
        v17,
        *(void **)(v19 + 70528),
        4u,
        2u,
        0xAu,
        &WPP_df33d0875da5332ce8e2ba59f0d14402_Traceguids,
        v18);
    }
    if ( v12 )
    {
      if ( (unsigned int)IsImmersiveBand((__int64)v16) && *(char *)(*((_QWORD *)v16 + 5) + 20LL) < 0 )
      {
        for ( i = (struct tagWND *)*((_QWORD *)v16 + 15); i; i = (struct tagWND *)*((_QWORD *)i + 15) )
        {
          if ( _bittest((const signed __int32 *)a1 + 95, 8u) && *(char *)(*((_QWORD *)i + 5) + 20LL) >= 0 )
          {
            v16 = i;
            break;
          }
        }
      }
      Win32HM_LockIntoThread<0>((__int64)a2, (__int64)v16, v42);
      if ( _bittest((const signed __int32 *)a1 + 95, 8u) )
      {
        xxxEnableWindow(v16, 1);
      }
    }
    v20 = xxxActivateWindowWithOptions(v16, (unsigned int)v12 + 2, v11, 1LL, 0);
    if ( v12 )
    {
      Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v42, (__int64)a2);
    }
    if ( v20 )
    {
      if ( v12 )
      {
        goto LABEL_22;
      }
    }
    else if ( !v12 )
    {
      goto LABEL_33;
    }
    if ( a1 != *(struct tagWND **)(*((_QWORD *)a2 + 58) + 144LL) )
    {
      goto LABEL_22;
    }
LABEL_33:
    tagQ::SetActiveWindow(*((_QWORD *)a2 + 58), 0LL);
    v21 = (struct tagWND *)tagQ::UnlockFocusWnd(*((_QWORD *)a2 + 58));
    v26 = *(unsigned int **)(W32GetUserSessionState(v23, v22, v24, v25) + 21040);
    v29 = *v26;
    if ( (v29 & 4) != 0 && v21 )
    {
      Win32HM_LockIntoThread<0>((__int64)a2, (__int64)v21, BugCheckParameter3);
      xxxFocusSetInputContext(v21, 0LL, 0LL, v30);
      v21 = (struct tagWND *)Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, v31);
      Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v32);
    }
    if ( *((_QWORD *)a2 + 58) == *(_QWORD *)(W32GetUserSessionState(v26, v29, v27, v28) + 20056) )
    {
      if ( v21 )
      {
        zzzInputFocusLostWindowEvent((__int64 *)v21, 9LL, v33, v34);
      }
      xxxWindowEvent(0x8005u, 0LL, 0xFFFFFFFC, 0, 0);
      xxxWindowEvent(3u, 0LL, 0, 0, 1);
    }
    zzzInternalDestroyCaret();
    goto LABEL_22;
  }
LABEL_9:
  v14 = *((_QWORD *)a1 + 15);
  if ( v14 )
  {
    while ( *(_QWORD *)(v14 + 120) )
    {
      v14 = *(_QWORD *)(v14 + 120);
    }
    v15 = v14 + 200;
    if ( a1 == *(struct tagWND **)(v14 + 200) )
    {
      if ( (*(_BYTE *)(_HMPheFromObject(v14) + 25) & 1) != 0 )
      {
        *(_QWORD *)(*(_QWORD *)(v15 - 160) + 176LL) = 0LL;
        HMAssignmentUnlock(v15);
      }
      else
      {
        *(_OWORD *)BugCheckParameter3 = *(_OWORD *)LockPointer(v42, v15, *((_QWORD *)a1 + 15));
        HMAssignmentLock((__int64)BugCheckParameter3, 0LL);
      }
    }
  }
  if ( !v5 )
  {
    if ( *(char *)(*((_QWORD *)a1 + 5) + 19LL) >= 0 )
    {
      xxxWindowEvent(0x8001u, (__int64 *)a1, 0, 0, 0);
    }
    xxxDW_SendDestroyMessages(a1);
  }
}
