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
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 *v9; // rbp
  int *v10; // r14
  char v11; // bp
  char v12; // r14
  __int64 UserSessionState; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  char v17; // di
  char v18; // bp
  void *v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  char v27; // di
  char v28; // bp
  void *v29; // r9
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  char v34; // di
  char v35; // bp
  void *v36; // r9
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  char v45; // di
  char v46; // bp
  void *v47; // r9
  __int64 v48; // rax
  char v49; // di
  char v50; // bp
  void *v51; // r9
  __int64 v52; // rax
  char v53; // di
  __int64 v54; // r9
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // r9
  char v59; // bp
  void *v60; // r9
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // r9
  char v65; // bp
  void *v66; // r9
  __int64 v67; // rdx
  __int64 v68; // rdx
  __int64 v69; // r8
  __int64 v70; // r9
  char v71; // bp
  void *v72; // r9
  __int64 v73; // rdx
  __int64 v74; // r8
  __int64 v75; // r9
  WPP_TRACE_CONTROL_BLOCK *v76; // rcx
  char v77; // r14
  char v78; // r15
  __int64 v79; // rax
  __int64 v80; // rdx
  __int64 v81; // r8
  __int64 v82; // r9
  int v83; // eax
  __int64 v85; // rcx
  __int64 v86; // r8
  __int64 v87; // r9
  char v88; // r15
  WPP_TRACE_CONTROL_BLOCK *v89; // rdx
  char v90; // r14
  void *v91; // r9
  const char *v92; // rax
  __int64 v93; // rdx
  __int64 v94; // r8
  __int64 v95; // r9
  int v96; // eax

  v4 = PtiCurrent();
  v8 = *((_QWORD *)a1 + 5);
  v9 = (__int64 *)v4;
  v10 = (int *)*((_QWORD *)v4 + 57);
  if ( *(_DWORD *)(v8 + 236) == 15 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v11 = 0;
    }
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5, v8, v7);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(UserSessionState + 70528),
        4u,
        2u,
        0x24u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    return 1LL;
  }
  if ( v10[3] < 0 )
  {
    *(_QWORD *)(W32GetUserSessionState(v6, v5, v8, v7) + 20016) = 0LL;
    v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v19 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v14, v15, v16) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        v19,
        4u,
        2u,
        0x25u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    return 2LL;
  }
  v21 = *(_QWORD *)(W32GetUserSessionState(v6, v5, v8, v7) + 20312);
  if ( v9[61] == v21 && a2 == 31 )
  {
    *(_QWORD *)(W32GetUserSessionState(v21, v20, v22, v23) + 20016) = 0LL;
    v27 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v29 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v24, v25, v26) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v27,
        v28,
        v29,
        4u,
        2u,
        0x26u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    return 2LL;
  }
  if ( (unsigned int)IsCurrentProcessDwm(v21, v20, v22, v23) && !IsGhostWindowClass(a1, v30, v32, v33) )
  {
    v34 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v36 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v30, v32, v33) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v34,
        v35,
        v36,
        4u,
        2u,
        0x27u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    return 2LL;
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v31, v30, v32, v33) + 20028) )
  {
    if ( IsDebuggerAttached((const struct tagPROCESSINFO *)v10) && IsNonImmersiveBand((__int64)a1) )
    {
      v45 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v46 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v45 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v47 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v41, v43, v44) + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v45,
          v46,
          v47,
          4u,
          2u,
          0x28u,
          (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
      }
      return 2LL;
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v42, v41, v43, v44) + 20056) )
    {
      v38 = *(_QWORD *)(W32GetUserSessionState(v38, v37, v39, v40) + 20056);
      if ( *(_QWORD *)(v38 + 144) )
      {
        v48 = W32GetUserSessionState(v38, v37, v39, v40);
        if ( IsDebuggerAttached(*(const struct tagPROCESSINFO **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v48 + 20056)
                                                                                        + 144LL)
                                                                            + 16LL)
                                                                + 456LL)) )
        {
          if ( IsNonImmersiveBand((__int64)a1) )
          {
            v49 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            v50 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v49 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v51 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v37, v39, v40) + 70528);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v49,
                v50,
                v51,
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
  v52 = W32GetUserSessionState(v38, v37, v39, v40);
  v53 = 1;
  if ( v9 == (__int64 *)GetProp((__int64)a1, *(unsigned __int16 *)(v52 + 42538), 1LL, v54) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v53 = 0;
    }
    v59 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v53 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v60 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v55, v57, v58) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v53,
        v59,
        v60,
        4u,
        2u,
        0x2Au,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    return 2LL;
  }
  if ( v10 == *(int **)(W32GetUserSessionState(v56, v55, v57, v58) + 63952) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v53 = 0;
    }
    v65 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v53 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v66 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v61, v63, v64) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v53,
        v65,
        v66,
        4u,
        2u,
        0x2Bu,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    return 2LL;
  }
  if ( !(unsigned int)IsForegroundLocked(v62, v61, v63, v64) )
  {
    if ( (unsigned int)IsDesktopApp(v9[57]) )
    {
      LOBYTE(v67) = 1;
      if ( (unsigned int)LastWokenThread::Test((__int64)v10, v67) == 3 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v53 = 0;
        }
        v71 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v53 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v72 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v68, v69, v70) + 70528);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v53,
            v71,
            v72,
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
    v76 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v77 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v77 = 0;
    }
    v78 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v77 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v79 = W32GetUserSessionState(WPP_GLOBAL_Control, v73, v74, v75);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v77,
        v78,
        *(void **)(v79 + 70528),
        4u,
        2u,
        0x2Du,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    if ( v9[61] == *(_QWORD *)(W32GetUserSessionState(v76, v73, v74, v75) + 20312) )
    {
      LOBYTE(v83) = IAMThreadAccessGranted((const struct tagTHREADINFO *)v9, v80, v81, v82);
      if ( v83 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1703);
      }
    }
    return 1LL;
  }
  v88 = anonymous_namespace_::CheckCanonicalForegroundAccess(a2);
  v89 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v85 = WPP_GLOBAL_Control->Flags[0], (v85 & 2) == 0)
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v53 = 0;
  }
  v90 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v53 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v91 = *(void **)(W32GetUserSessionState(v85, WPP_GLOBAL_Control, v86, v87) + 70528);
    v92 = "HasRight";
    if ( !v88 )
    {
      v92 = "NoRights";
    }
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v53,
      v90,
      v91,
      4u,
      2u,
      0x2Eu,
      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
      v92);
  }
  if ( v88 )
  {
    return 2LL;
  }
  if ( v9[61] == *(_QWORD *)(W32GetUserSessionState(v85, v89, v86, v87) + 20312) )
  {
    LOBYTE(v96) = IAMThreadAccessGranted((const struct tagTHREADINFO *)v9, v93, v94, v95);
    if ( v96 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1721);
    }
  }
  return 0LL;
}
