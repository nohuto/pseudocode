/*
 * XREFs of ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 * Callers:
 *     ?xxxCloseApplication@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxEnableWindowWorker@@YAHPEAUtagWND@@H@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxMoveFocusAway@@YAXPEBUtagWND@@@Z
 *     NtUserSetFocus
 *     xxxRealDefWindowProc
 * Callees:
 *     ??$Win32HM_ExchangeThreadLock@$00@@YAPEAU_HEAD@@PEAU0@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?IsComponentThreadOf@CoreWindowProp@@SAHPEBUtagTHREADINFO@@PEBUtagWND@@@Z
 *     ?IsHostThreadOf@CoreWindowProp@@SAHPEBUtagTHREADINFO@@PEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxForceForegroundWindowNoRestoreFocus@@YA_NPEAUtagWND@@W4SetForegroundBehaviors@@@Z
 *     _anonymous_namespace_::FAllowForegroundActivate
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     _anonymous_namespace_::xxxSendFocusMessages
 *     HMValidateHandleNoSecure
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

struct tagWND *__fastcall xxxSetFocus(struct tagWND *a1)
{
  struct tagTHREADINFO *v2; // rax
  struct tagWND *v3; // rdi
  __int64 v4; // rsi
  char *v5; // rbx
  struct tagWND *i; // r14
  char v7; // cl
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct tagWND *v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rbp
  __int64 v16; // rbp
  __int64 v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // rdx
  WPP_TRACE_CONTROL_BLOCK *v21; // rcx
  char v22; // bl
  char v23; // bp
  __int64 v24; // rdx
  char v25; // bl
  char v26; // bp
  __int64 v27; // r8
  __int64 v28; // rdx
  struct tagWND **v29; // rcx
  int v30; // ecx
  char v31; // bp
  char v32; // r12
  __int64 v33; // rbx
  __int64 v34; // rax
  __int64 v35; // r8
  __int64 *v36; // rcx
  __int64 UserSessionState; // rax
  __int64 v38; // rax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-28h] BYREF

  v2 = PtiCurrent();
  v3 = 0LL;
  v4 = (__int64)v2;
  v5 = (char *)v2 + 464;
  if ( a1 )
  {
    if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) != *(_QWORD *)v5
      && !(unsigned int)CoreWindowProp::IsHostThreadOf(v2, a1)
      && !(unsigned int)CoreWindowProp::IsComponentThreadOf((const struct tagTHREADINFO *)v4, a1) )
    {
      v30 = 5;
LABEL_44:
      UserSetLastError(v30);
      return 0LL;
    }
    for ( i = a1; i; i = (struct tagWND *)*((_QWORD *)i + 13) )
    {
      v7 = *(_BYTE *)(*((_QWORD *)i + 5) + 31LL);
      if ( (v7 & 0x28) != 0 )
      {
        v30 = 87;
        goto LABEL_44;
      }
      if ( (v7 & 0xC0) != 0x40 )
      {
        break;
      }
    }
    Win32HM_LockIntoThread<1>(v4, (__int64)i, (__int64 *)BugCheckParameter3);
    v10 = *(struct tagWND **)(*(_QWORD *)(v4 + 464) + 136LL);
    if ( a1 == v10 )
    {
      goto LABEL_12;
    }
    v11 = *(_QWORD *)(v4 + 496);
    v12 = (unsigned int)(*(_DWORD *)(v4 + 712) | *(_DWORD *)(*(_QWORD *)v11 + 16LL));
    if ( ((*(_BYTE *)(v4 + 712) | *(_BYTE *)(*(_QWORD *)v11 + 16LL)) & 0x40) != 0 )
    {
      v27 = 0LL;
      if ( v10 )
      {
        v27 = *(_QWORD *)v10;
      }
      if ( (unsigned int)xxxCallHook(9LL, *(_QWORD *)a1, v27, 5) )
      {
        UserSetLastError(5);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v28);
        return 0LL;
      }
    }
    if ( i == *(struct tagWND **)(*(_QWORD *)(v4 + 464) + 144LL) )
    {
LABEL_11:
      v10 = *(struct tagWND **)(*(_QWORD *)(v4 + 464) + 136LL);
      Win32HM_ExchangeThreadLock<1>((__int64)v10, (__int64)BugCheckParameter3);
      anonymous_namespace_::xxxSendFocusMessages(v4, a1);
LABEL_12:
      v13 = *(_QWORD *)(*(_QWORD *)(v4 + 464) + 136LL);
      if ( v13 )
      {
        v14 = *(_QWORD *)(v13 + 16);
      }
      else
      {
        v14 = v4;
      }
      v15 = *(_QWORD *)(v14 + 472);
      if ( v15 )
      {
        v16 = *(_QWORD *)(v15 + 40);
        if ( *(_QWORD *)(W32GetUserSessionState(v9, v8) + 15272) != v16 )
        {
          v18 = *(_QWORD **)(v4 + 496);
          if ( ((*(_DWORD *)(v4 + 712) | *(_DWORD *)(*v18 + 16LL)) & 0x800) != 0 )
          {
            *(_QWORD *)(W32GetUserSessionState(v17, *v18) + 15272) = v16;
            xxxCallHook(8LL, 0LL, v16, 10);
          }
        }
      }
      if ( v10 )
      {
        v3 = *(struct tagWND **)v10;
      }
      v3 = (struct tagWND *)HMValidateHandleNoSecure((int)v3, 1);
      goto LABEL_21;
    }
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v22 = 0;
    }
    v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v22,
        v23,
        *(void **)(UserSessionState + 70528),
        4u,
        2u,
        0x5Fu,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    if ( *(_QWORD *)(v4 + 464) == *(_QWORD *)(W32GetUserSessionState(v21, v12) + 20056) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v25 = 0;
      }
      v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v38 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v25,
          v26,
          *(void **)(v38 + 70528),
          4u,
          2u,
          0x60u,
          (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v31 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v31 = 0;
      }
      v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v31 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v33 = *(_QWORD *)i;
        v34 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v31,
          v32,
          *(void **)(v34 + 70528),
          4u,
          2u,
          0x61u,
          (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
          v33);
      }
      if ( anonymous_namespace_::FAllowForegroundActivate((__int64)i)
        && !(unsigned __int8)xxxForceForegroundWindowNoRestoreFocus((__int64)i, 8) )
      {
        goto LABEL_33;
      }
    }
    if ( i == *(struct tagWND **)(*(_QWORD *)(v4 + 464) + 144LL)
      || anonymous_namespace_::xxxLocalActivateWindow(i, 0, 0) )
    {
      goto LABEL_11;
    }
LABEL_33:
    UserSetLastError(87);
LABEL_21:
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v19);
    return v3;
  }
  if ( ((*((_BYTE *)v2 + 712) | *(_BYTE *)(**((_QWORD **)v2 + 62) + 16LL)) & 0x40) != 0 )
  {
    v35 = 0LL;
    v36 = *(__int64 **)(*(_QWORD *)v5 + 136LL);
    if ( v36 )
    {
      v35 = *v36;
    }
    if ( (unsigned int)xxxCallHook(9LL, 0LL, v35, 5) )
    {
      return 0LL;
    }
  }
  v29 = *(struct tagWND ***)(*(_QWORD *)v5 + 136LL);
  if ( v29 )
  {
    v3 = *v29;
  }
  anonymous_namespace_::xxxSendFocusMessages(v4, 0LL);
  return (struct tagWND *)HMValidateHandleNoSecure((int)v3, 1);
}
