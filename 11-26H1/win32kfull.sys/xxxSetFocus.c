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
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rdi
  __int64 v6; // rsi
  char *v7; // rbx
  struct tagWND *i; // r14
  char v9; // cl
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  struct tagWND *v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rbp
  __int64 v20; // rbp
  __int64 v21; // rcx
  __int64 v22; // r8
  _QWORD *v23; // rax
  __int64 v24; // rdx
  WPP_TRACE_CONTROL_BLOCK *v26; // rcx
  char v27; // bl
  char v28; // bp
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  char v32; // bl
  char v33; // bp
  __int64 v34; // r8
  __int64 v35; // rdx
  __int64 *v36; // rcx
  int v37; // ecx
  char v38; // bp
  char v39; // r12
  __int64 v40; // rbx
  __int64 v41; // rax
  __int64 v42; // r8
  __int64 *v43; // rcx
  __int64 UserSessionState; // rax
  __int64 v45; // rax
  __int64 v46; // r8
  __int64 v47; // r9
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-28h] BYREF

  v2 = PtiCurrent();
  v5 = 0LL;
  v6 = (__int64)v2;
  v7 = (char *)v2 + 464;
  if ( a1 )
  {
    if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) != *(_QWORD *)v7
      && !(unsigned int)CoreWindowProp::IsHostThreadOf(v2, a1, v3, v4)
      && !(unsigned int)CoreWindowProp::IsComponentThreadOf((const struct tagTHREADINFO *)v6, a1, v46, v47) )
    {
      v37 = 5;
LABEL_44:
      UserSetLastError(v37);
      return 0LL;
    }
    for ( i = a1; i; i = (struct tagWND *)*((_QWORD *)i + 13) )
    {
      v9 = *(_BYTE *)(*((_QWORD *)i + 5) + 31LL);
      if ( (v9 & 0x28) != 0 )
      {
        v37 = 87;
        goto LABEL_44;
      }
      if ( (v9 & 0xC0) != 0x40 )
      {
        break;
      }
    }
    Win32HM_LockIntoThread<1>(v6, (__int64)i, (__int64 *)BugCheckParameter3);
    v14 = *(struct tagWND **)(*(_QWORD *)(v6 + 464) + 136LL);
    if ( a1 == v14 )
    {
      goto LABEL_12;
    }
    v15 = *(_QWORD *)(v6 + 496);
    v16 = (unsigned int)(*(_DWORD *)(v6 + 712) | *(_DWORD *)(*(_QWORD *)v15 + 16LL));
    if ( ((*(_BYTE *)(v6 + 712) | *(_BYTE *)(*(_QWORD *)v15 + 16LL)) & 0x40) != 0 )
    {
      v34 = 0LL;
      if ( v14 )
      {
        v34 = *(_QWORD *)v14;
      }
      if ( (unsigned int)xxxCallHook(9LL, *(_QWORD *)a1, v34, 5LL) )
      {
        UserSetLastError(5);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v35);
        return 0LL;
      }
    }
    if ( i == *(struct tagWND **)(*(_QWORD *)(v6 + 464) + 144LL) )
    {
LABEL_11:
      v14 = *(struct tagWND **)(*(_QWORD *)(v6 + 464) + 136LL);
      Win32HM_ExchangeThreadLock<1>((__int64)v14, (__int64)BugCheckParameter3);
      anonymous_namespace_::xxxSendFocusMessages(v6, a1);
LABEL_12:
      v17 = *(_QWORD *)(*(_QWORD *)(v6 + 464) + 136LL);
      if ( v17 )
      {
        v18 = *(_QWORD *)(v17 + 16);
      }
      else
      {
        v18 = v6;
      }
      v19 = *(_QWORD *)(v18 + 472);
      if ( v19 )
      {
        v20 = *(_QWORD *)(v19 + 40);
        if ( *(_QWORD *)(W32GetUserSessionState(v11, v10, v12, v13) + 15272) != v20 )
        {
          v23 = *(_QWORD **)(v6 + 496);
          if ( ((*(_WORD *)(v6 + 712) | *(_WORD *)(*v23 + 16LL)) & 0x800) != 0 )
          {
            *(_QWORD *)(W32GetUserSessionState(
                          v21,
                          *v23,
                          v22,
                          (unsigned int)(*(_DWORD *)(v6 + 712) | *(_DWORD *)(*v23 + 16LL)))
                      + 15272) = v20;
            xxxCallHook(8LL, 0LL, v20, 10LL);
          }
        }
      }
      if ( v14 )
      {
        v5 = *(_QWORD *)v14;
      }
      v5 = HMValidateHandleNoSecure(v5, 1);
      goto LABEL_21;
    }
    v26 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v27 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v27 = 0;
    }
    v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v12, v13);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v27,
        v28,
        *(void **)(UserSessionState + 70528),
        4u,
        2u,
        0x5Fu,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    if ( *(_QWORD *)(v6 + 464) == *(_QWORD *)(W32GetUserSessionState(v26, v16, v12, v13) + 20056) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v32 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v32 = 0;
      }
      v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v32 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v45 = W32GetUserSessionState(WPP_GLOBAL_Control, v29, v30, v31);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v32,
          v33,
          *(void **)(v45 + 70528),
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
        || (v38 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v38 = 0;
      }
      v39 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v38 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v40 = *(_QWORD *)i;
        v41 = W32GetUserSessionState(WPP_GLOBAL_Control, v29, v30, v31);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v38,
          v39,
          *(void **)(v41 + 70528),
          4u,
          2u,
          0x61u,
          (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
          v40);
      }
      if ( anonymous_namespace_::FAllowForegroundActivate((__int64)i)
        && !(unsigned __int8)xxxForceForegroundWindowNoRestoreFocus((__int64)i, 8) )
      {
        goto LABEL_33;
      }
    }
    if ( i == *(struct tagWND **)(*(_QWORD *)(v6 + 464) + 144LL)
      || (unsigned __int8)anonymous_namespace_::xxxLocalActivateWindow(i) )
    {
      goto LABEL_11;
    }
LABEL_33:
    UserSetLastError(87);
LABEL_21:
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v24);
    return (struct tagWND *)v5;
  }
  if ( ((*((_BYTE *)v2 + 712) | *(_BYTE *)(**((_QWORD **)v2 + 62) + 16LL)) & 0x40) != 0 )
  {
    v42 = 0LL;
    v43 = *(__int64 **)(*(_QWORD *)v7 + 136LL);
    if ( v43 )
    {
      v42 = *v43;
    }
    if ( (unsigned int)xxxCallHook(9LL, 0LL, v42, 5LL) )
    {
      return 0LL;
    }
  }
  v36 = *(__int64 **)(*(_QWORD *)v7 + 136LL);
  if ( v36 )
  {
    v5 = *v36;
  }
  anonymous_namespace_::xxxSendFocusMessages(v6, 0LL);
  return (struct tagWND *)HMValidateHandleNoSecure(v5, 1);
}
