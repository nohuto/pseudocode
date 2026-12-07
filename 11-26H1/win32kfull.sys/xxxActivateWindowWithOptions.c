/*
 * XREFs of ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@W4LocalActivationOptions@@@Z
 * Callers:
 *     ?xxxDestroyWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxMouseActivate@@YAHPEAUtagTHREADINFO@@PEAUtagWND@@PEBUtagQMSG@@H@Z
 *     ?xxxPointerActivateInternal@@YAXPEAUtagWND@@F_KPEBUtagPOINTEREVENTINT@@H@Z
 *     ?xxxSetActiveWindow@@YAPEAUtagWND@@PEAU1@@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     ?xxxSwpActivate@@YAHPEAUtagWND@@W4SwpActivateOptions@@@Z
 *     xxxHandleNCMouseGuys
 *     xxxMenuWindowProc
 *     xxxMNCloseHierarchy
 *     xxxMNEndMenuStateInternal
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     _anonymous_namespace_::ComputeWindowToActivate
 *     _anonymous_namespace_::FAllowForegroundActivate
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DDdD
 *     WPP_RECORDER_AND_TRACE_SF_Dq
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

char __fastcall xxxActivateWindowWithOptions(
        const struct tagWND *a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        __int16 a5)
{
  PETHREAD *v7; // rax
  unsigned int *v8; // rdx
  __int64 v9; // r9
  char v10; // si
  char v11; // r14
  char v12; // r15
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 UserSessionState; // rax
  char v18; // bl
  char v19; // di
  int v20; // r15d
  __int64 v21; // rax
  __int64 v22; // rdi
  char v23; // bl
  __int64 v24; // rax
  bool v25; // bl
  int v26; // r14d
  __int16 v27; // r12
  __int64 v28; // rcx
  char v29; // r14
  char v30; // r15
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rax
  char v36; // al
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r9
  __int64 v40; // r8
  char v41; // r15
  char v42; // bl
  char v43; // di
  __int64 v44; // rax
  char v45; // di
  WPP_TRACE_CONTROL_BLOCK **v46; // r9
  int v47; // r14d
  char v49; // r15
  unsigned int *v50; // rdx
  char v51; // r12
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // r9
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // r9
  char v60; // bl
  char v61; // di
  __int64 v62; // rax
  __int64 v63; // rdx
  __int64 v64; // r8
  char v65; // di
  char v66; // r15
  unsigned int ThreadId; // ebx
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // r8
  __int64 v71; // r9
  __int64 v72; // rax
  int v73; // r14d
  char v74; // bl
  const struct tagWND *v75; // rax
  bool v76; // zf
  WPP_TRACE_CONTROL_BLOCK *v77; // rcx
  char v78; // bl
  char v79; // di
  unsigned int v80; // r14d
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // r8
  __int64 v84; // r9
  __int64 v85; // r8
  __int64 v86; // r8
  __int64 v87; // r9
  char v88; // bl
  void *v89; // r9
  const char *v90; // rax
  __int64 v91; // rax
  char v92; // bl
  char v93; // di
  __int64 v94; // rax
  char v95; // bl
  char v96; // di
  __int64 v97; // rax
  char v98; // di
  char v99; // r14
  unsigned int v100; // ebx
  __int64 v101; // rdx
  __int64 v102; // rcx
  __int64 v103; // r8
  __int64 v104; // r9
  __int64 v105; // rax
  __int64 v106; // rax
  char v107; // bl
  char v108; // di
  __int64 v109; // rax
  __int64 v110; // [rsp+28h] [rbp-61h]
  __int64 v111; // [rsp+30h] [rbp-59h]
  USHORT v112; // [rsp+38h] [rbp-51h]
  __int64 v113; // [rsp+40h] [rbp-49h]
  bool v114; // [rsp+69h] [rbp-20h]
  unsigned int ForegroundActivate; // [rsp+74h] [rbp-15h]
  __int64 v116; // [rsp+80h] [rbp-9h]
  __int128 v117; // [rsp+88h] [rbp-1h] BYREF
  ULONG_PTR BugCheckParameter3[8]; // [rsp+98h] [rbp+Fh] BYREF

  v7 = (PETHREAD *)PtiCurrent();
  v116 = (__int64)v7;
  v8 = (unsigned int *)v7;
  BugCheckParameter3[1] = 0LL;
  BugCheckParameter3[0] = -1LL;
  v9 = 2LL;
  v114 = 0;
  ForegroundActivate = 0;
  v10 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v11 = 0;
  }
  v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    PsGetThreadId(*v7);
    UserSessionState = W32GetUserSessionState(v14, v13, v15, v16);
    WPP_RECORDER_AND_TRACE_SF_Dq(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(UserSessionState + 70528),
      v110,
      2u,
      0x62u,
      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    v9 = 2LL;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v18 = 0;
  }
  v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v8, 0LL, 2LL);
    v20 = a4;
    WPP_RECORDER_AND_TRACE_SF_DDdD(
      WPP_GLOBAL_Control->Logger,
      v18,
      v19,
      *(void **)(v21 + 70528),
      v110,
      v111,
      0x63u,
      v113);
  }
  else
  {
    v20 = a4;
  }
  v22 = (__int64)a1;
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) == 0x40 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v10 = 0;
    }
    v74 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v106 = W32GetUserSessionState(WPP_GLOBAL_Control, v8, 0LL, v9);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v74,
        *(void **)(v106 + 70528),
        4u,
        2u,
        0x64u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    goto LABEL_84;
  }
  if ( a2 )
  {
    v117 = 0LL;
    if ( !anonymous_namespace_::ComputeWindowToActivate(a1, a2, a3, &v117) )
    {
      goto LABEL_17;
    }
    v75 = (const struct tagWND *)v117;
    if ( !(_QWORD)v117 || (v26 = DWORD2(v117)) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3915);
      v75 = (const struct tagWND *)v117;
      v26 = DWORD2(v117);
    }
    v76 = a1 == v75;
    a1 = v75;
    v22 = (__int64)v75;
    v25 = !v76;
  }
  else
  {
    if ( a3 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3903);
    }
    v25 = 0;
    v26 = 1;
    v114 = v20 == 1;
  }
  if ( !v22 )
  {
LABEL_17:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v10 = 0;
    }
    v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v8, 0LL, v9);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v23,
        *(void **)(v24 + 70528),
        4u,
        2u,
        0x65u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
LABEL_84:
    v45 = 0;
    goto LABEL_49;
  }
  if ( !v26 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3934);
  }
  if ( v25 )
  {
    Win32HM_LockIntoThread<0>(v116, v22, BugCheckParameter3);
  }
  v27 = a5;
  if ( (a5 & 0x100) != 0 && *(_QWORD *)(v22 + 16) != v116 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3943);
  }
  v28 = *(_QWORD *)(v22 + 16);
  if ( *(_QWORD *)(v28 + 464) != *(_QWORD *)(v116 + 464) )
  {
    if ( v28 == v116 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3997);
    }
    v46 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v40 = 0LL;
      v49 = 0;
    }
    else
    {
      v49 = 1;
      v40 = 0LL;
    }
    v50 = &WPP_RECORDER_INITIALIZED;
    v51 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v49 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      PsGetThreadId(*(PETHREAD *)v116);
      v56 = W32GetUserSessionState(v53, v52, v54, v55);
      WPP_RECORDER_AND_TRACE_SF_Dq(
        WPP_GLOBAL_Control->Logger,
        v49,
        v51,
        *(void **)(v56 + 70528),
        v110,
        2u,
        0x6Au,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
      v40 = 0LL;
      v50 = &WPP_RECORDER_INITIALIZED;
      v46 = &WPP_GLOBAL_Control;
    }
    if ( v26 == 5 )
    {
      v47 = 31;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v107 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v107 = 0;
      }
      v108 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v107 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v109 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, 0LL, &WPP_GLOBAL_Control);
        v112 = 107;
        goto LABEL_177;
      }
    }
    else
    {
      if ( v26 != 6 )
      {
        v57 = *(_QWORD *)(W32GetUserSessionState(
                            (unsigned int)(v26 - 5),
                            &WPP_RECORDER_INITIALIZED,
                            0LL,
                            &WPP_GLOBAL_Control)
                        + 20056);
        if ( v57 != *(_QWORD *)(v116 + 464) && *(_QWORD *)(W32GetUserSessionState(v57, v8, v58, v59) + 20056) )
        {
          v45 = 0;
          goto LABEL_49;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v60 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v60 = 0;
        }
        v61 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v60 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v62 = W32GetUserSessionState(WPP_GLOBAL_Control, v8, v58, v59);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v60,
            v61,
            *(void **)(v62 + 70528),
            4u,
            2u,
            0x6Du,
            (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
        }
        if ( (unsigned __int8)tagTHREADINFO::ComputeAndTestForegroundActivate(v116) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || (v92 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v92 = 0;
          }
          v93 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v92 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v94 = W32GetUserSessionState(WPP_GLOBAL_Control, v63, v64, v46);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v92,
              v93,
              *(void **)(v94 + 70528),
              4u,
              2u,
              0x6Eu,
              (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
          }
          ForegroundActivate = tagTHREADINFO::GetForegroundActivate(v116);
        }
        else if ( *(_DWORD *)(v116 + 936) || v114 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || (v65 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v65 = 0;
          }
          v66 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v65 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v116);
            v72 = W32GetUserSessionState(v69, v68, v70, v71);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v65,
              v66,
              *(void **)(v72 + 70528),
              4u,
              2u,
              0x6Fu,
              (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
              ThreadId);
          }
          ForegroundActivate = 64;
        }
        v50 = &WPP_RECORDER_INITIALIZED;
        v73 = v26 - 3;
        if ( v73 )
        {
          v27 = a5;
          v40 = 0LL;
          if ( v73 == 1 )
          {
            v47 = 3;
          }
          else
          {
            v47 = 2;
          }
          goto LABEL_89;
        }
        v47 = 3;
        v40 = 0LL;
        goto LABEL_118;
      }
      v47 = 31;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v107 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v107 = 0;
      }
      v108 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v107 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v109 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, 0LL, &WPP_GLOBAL_Control);
        v112 = 108;
LABEL_177:
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v107,
          v108,
          *(void **)(v109 + 70528),
          4u,
          2u,
          v112,
          (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
        v27 = a5;
        v40 = 0LL;
LABEL_88:
        v50 = &WPP_RECORDER_INITIALIZED;
        goto LABEL_89;
      }
    }
LABEL_118:
    v27 = a5;
LABEL_89:
    v77 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v78 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v78 = 0;
    }
    v79 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v78 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v91 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, 0LL, v46);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v78,
        v79,
        *(void **)(v91 + 70528),
        4u,
        2u,
        0x70u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    v80 = v47 | 4;
    v82 = *(_QWORD *)(W32GetUserSessionState(v77, v50, v40, v46) + 20056);
    if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) == v82
      && *(_QWORD *)(W32GetUserSessionState(v82, v81, v83, v84) + 20056) == *(_QWORD *)(v116 + 464) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4125);
    }
    v85 = v27 & 0x100 | 4u;
    if ( (v27 & 2) == 0 )
    {
      v85 = v27 & 0x100;
    }
    v45 = xxxSetForegroundWindowWithOptions((__int64)a1, v80, v85, v114);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v10 = 0;
    }
    v88 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v89 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v8, v86, v87) + 70528);
      v90 = "Success";
      if ( !v45 )
      {
        v90 = "Failure";
      }
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v10,
        v88,
        v89,
        4u,
        2u,
        0x71u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
        v90);
    }
    if ( v45 && ForegroundActivate )
    {
      tagTHREADINFO::SetForegroundActivate(v116, ForegroundActivate);
    }
    goto LABEL_49;
  }
  v29 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v29 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    PsGetThreadId(*(PETHREAD *)v116);
    v35 = W32GetUserSessionState(v32, v31, v33, v34);
    WPP_RECORDER_AND_TRACE_SF_Dq(
      WPP_GLOBAL_Control->Logger,
      v29,
      v30,
      *(void **)(v35 + 70528),
      v110,
      2u,
      0x66u,
      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    v22 = (__int64)a1;
  }
  v36 = anonymous_namespace_::FAllowForegroundActivate(v22);
  v40 = 0LL;
  v41 = v36;
  if ( v36 )
  {
    v46 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v38 = WPP_GLOBAL_Control->Flags[0], (v38 & 2) == 0)
      || (v95 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v95 = 0;
    }
    v8 = &WPP_RECORDER_INITIALIZED;
    v96 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v95 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v97 = W32GetUserSessionState(v38, &WPP_RECORDER_INITIALIZED, 0LL, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v95,
        v96,
        *(void **)(v97 + 70528),
        4u,
        2u,
        0x67u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
      v40 = 0LL;
      v8 = &WPP_RECORDER_INITIALIZED;
      v46 = &WPP_GLOBAL_Control;
    }
    if ( !*(_DWORD *)(v116 + 936) )
    {
      ForegroundActivate = 32;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v98 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v98 = 0;
      }
      v99 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v98 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v100 = (unsigned int)PsGetThreadId(*(PETHREAD *)v116);
        v105 = W32GetUserSessionState(v102, v101, v103, v104);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v98,
          v99,
          *(void **)(v105 + 70528),
          4u,
          2u,
          0x68u,
          (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
          v100);
        v40 = 0LL;
      }
    }
    v45 = 0;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v42 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v42 = 0;
    }
    v43 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v42 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v44 = W32GetUserSessionState(WPP_GLOBAL_Control, v37, 0LL, v39);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v42,
        v43,
        *(void **)(v44 + 70528),
        4u,
        2u,
        0x69u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    v27 = a5 | 0x80;
    if ( !a4 )
    {
      v27 = a5 | 0x81;
    }
    v45 = anonymous_namespace_::xxxLocalActivateWindow(a1);
    v40 = 0LL;
  }
  v47 = 2;
  if ( v41 )
  {
    goto LABEL_88;
  }
LABEL_49:
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, (__int64)v8);
  return v45;
}
