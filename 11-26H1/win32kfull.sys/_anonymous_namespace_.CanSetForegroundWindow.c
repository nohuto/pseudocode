/*
 * XREFs of _anonymous_namespace_::CanSetForegroundWindow
 * Callers:
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 * Callees:
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     ?IsDebuggerAttached@@YA_NPEBUtagPROCESSINFO@@@Z
 *     ?IsGhostWindowClass@@YA_NPEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _anonymous_namespace_::CheckCanonicalForegroundAccess
 *     _anonymous_namespace_::CheckImmersiveForegroundAccess
 *     _GetProp
 *     IAMThreadAccessGranted
 *     IsForegroundLocked
 *     IsNonImmersiveBand
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

__int64 __fastcall anonymous_namespace_::CanSetForegroundWindow(struct tagWND *a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 *v6; // rbp
  int *v7; // r14
  char v8; // bp
  char v9; // r14
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  char v12; // di
  char v13; // bp
  void *v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  char v20; // di
  char v21; // bp
  void *v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rcx
  char v25; // di
  char v26; // bp
  void *v27; // r9
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  char v32; // di
  char v33; // bp
  void *v34; // r9
  __int64 v35; // rax
  char v36; // di
  char v37; // bp
  void *v38; // r9
  __int64 v39; // rax
  char v40; // di
  __int64 v41; // rdx
  __int64 v42; // rcx
  char v43; // bp
  void *v44; // r9
  __int64 v45; // rdx
  __int64 v46; // rcx
  char v47; // bp
  void *v48; // r9
  __int64 v49; // rdx
  __int64 v50; // rdx
  char v51; // bp
  void *v52; // r9
  __int64 v53; // rdx
  WPP_TRACE_CONTROL_BLOCK *v54; // rcx
  char v55; // r14
  char v56; // r15
  __int64 v57; // rax
  __int64 v58; // rdx
  int v59; // eax
  __int64 v61; // rcx
  char v62; // r15
  WPP_TRACE_CONTROL_BLOCK *v63; // rdx
  char v64; // r14
  void *v65; // r9
  const char *v66; // rax
  __int64 v67; // rdx
  int v68; // eax

  v6 = (__int64 *)PtiCurrent();
  v7 = (int *)v6[57];
  if ( *(_DWORD *)(*((_QWORD *)a1 + 5) + 236LL) == 15 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v8 = 0;
    }
    v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v4);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        *(void **)(UserSessionState + 70528),
        4u,
        2u,
        0x24u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    return 1LL;
  }
  if ( v7[3] < 0 )
  {
    *(_QWORD *)(W32GetUserSessionState(v5, v4) + 20016) = 0LL;
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v14 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v11) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        v14,
        4u,
        2u,
        0x25u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    return 2LL;
  }
  v16 = *(_QWORD *)(W32GetUserSessionState(v5, v4) + 20312);
  if ( v6[61] == v16 && a2 == 31 )
  {
    *(_QWORD *)(W32GetUserSessionState(v16, v15) + 20016) = 0LL;
    v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v22 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v19) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        v22,
        4u,
        2u,
        0x26u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    return 2LL;
  }
  if ( (unsigned int)IsCurrentProcessDwm(v16, v15, v17, v18) && !IsGhostWindowClass(a1, v23) )
  {
    v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v27 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v23) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v25,
        v26,
        v27,
        4u,
        2u,
        0x27u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    return 2LL;
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v24, v23) + 20028) )
  {
    if ( IsDebuggerAttached((const struct tagPROCESSINFO *)v7) && IsNonImmersiveBand((__int64)a1) )
    {
      v32 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v32 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v34 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v30) + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v32,
          v33,
          v34,
          4u,
          2u,
          0x28u,
          (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
      }
      return 2LL;
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v31, v30) + 20056) )
    {
      v29 = *(_QWORD *)(W32GetUserSessionState(v29, v28) + 20056);
      if ( *(_QWORD *)(v29 + 144) )
      {
        v35 = W32GetUserSessionState(v29, v28);
        if ( IsDebuggerAttached(*(const struct tagPROCESSINFO **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v35 + 20056)
                                                                                        + 144LL)
                                                                            + 16LL)
                                                                + 456LL)) )
        {
          if ( IsNonImmersiveBand((__int64)a1) )
          {
            v36 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v36 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v38 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v28) + 70528);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v36,
                v37,
                v38,
                4u,
                2u,
                0x29u,
                (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
            }
            return 2LL;
          }
        }
      }
    }
  }
  v39 = W32GetUserSessionState(v29, v28);
  v40 = 1;
  if ( v6 == (__int64 *)GetProp((__int64)a1, *(unsigned __int16 *)(v39 + 42538), 1u) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v40 = 0;
    }
    v43 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v40 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v44 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v41) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v40,
        v43,
        v44,
        4u,
        2u,
        0x2Au,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    return 2LL;
  }
  if ( v7 == *(int **)(W32GetUserSessionState(v42, v41) + 63952) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v40 = 0;
    }
    v47 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v40 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v48 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v45) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v40,
        v47,
        v48,
        4u,
        2u,
        0x2Bu,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    return 2LL;
  }
  if ( !(unsigned int)IsForegroundLocked(v46, v45) )
  {
    if ( (unsigned int)IsDesktopApp(v6[57]) )
    {
      LOBYTE(v49) = 1;
      if ( (unsigned int)LastWokenThread::Test((__int64)v7, v49) == 3 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v40 = 0;
        }
        v51 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v40 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v52 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v50) + 70528);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v40,
            v51,
            v52,
            4u,
            2u,
            0x2Cu,
            (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
        }
        return 2LL;
      }
    }
  }
  if ( !anonymous_namespace_::CheckImmersiveForegroundAccess((__int64)a1, a2) )
  {
    v54 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v55 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v55 = 0;
    }
    v56 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v55 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v57 = W32GetUserSessionState(WPP_GLOBAL_Control, v53);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v55,
        v56,
        *(void **)(v57 + 70528),
        4u,
        2u,
        0x2Du,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    if ( v6[61] == *(_QWORD *)(W32GetUserSessionState(v54, v53) + 20312) )
    {
      LOBYTE(v59) = IAMThreadAccessGranted((const struct tagTHREADINFO *)v6, v58);
      if ( v59 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1703);
      }
    }
    return 1LL;
  }
  v62 = anonymous_namespace_::CheckCanonicalForegroundAccess(a2);
  v63 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v61 = WPP_GLOBAL_Control->Flags[0], (v61 & 2) == 0)
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v40 = 0;
  }
  v64 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v40 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v65 = *(void **)(W32GetUserSessionState(v61, WPP_GLOBAL_Control) + 70528);
    v66 = "HasRight";
    if ( !v62 )
    {
      v66 = "NoRights";
    }
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v40,
      v64,
      v65,
      4u,
      2u,
      0x2Eu,
      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
      v66);
  }
  if ( v62 )
  {
    return 2LL;
  }
  if ( v6[61] == *(_QWORD *)(W32GetUserSessionState(v61, v63) + 20312) )
  {
    LOBYTE(v68) = IAMThreadAccessGranted((const struct tagTHREADINFO *)v6, v67);
    if ( v68 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1721);
    }
  }
  return 0LL;
}
