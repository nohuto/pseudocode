/*
 * XREFs of ?CanForceForeground@@YA_NPEBUtagPROCESSINFO@@@Z
 * Callers:
 *     ?_AllowSetForegroundWindow@@YA?AW4AllowSetForegroundWindowResult@@KW4AllowSetForegroundWindowPolicy@@@Z
 *     ?_CheckAllowForeground@CForegroundLaunch@@AEBA_NPEBUtagPROCESSINFO@@@Z
 *     ?_LockSetForegroundWindow@@YA_NI@Z
 *     ?ForceForegroundChangeOnMinimize@@YA_NPEAUtagWND@@0@Z
 *     ?xxxSendBSMtoDesktop@@YAHPEAUtagWND@@I_K_JPEAUtagBROADCASTSYSTEMMSGPARAMS@@H@Z
 *     _anonymous_namespace_::CheckCanonicalForegroundAccess
 *     EditionAllowProcessLaunchForegroundPolicy
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

char __fastcall CanForceForeground(const struct tagPROCESSINFO *a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v5; // di
  char v6; // bp
  char v7; // r14
  int v8; // ebx
  __int64 UserSessionState; // rax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  char v19; // bl
  char v20; // si
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  char v26; // bl
  char v27; // si
  __int64 v28; // rax
  int v29; // ebp
  char v30; // bl
  char v31; // si
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  char v37; // bl
  char v38; // si
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  char v44; // bl
  char v45; // si
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // rax
  char v52; // bl
  char v53; // si
  __int64 v54; // rax
  __int64 v55; // rbx
  unsigned int *v56; // rax
  __int64 v57; // rdx
  __int64 v58; // r8
  __int64 v59; // r9
  char v60; // bl
  char v61; // si
  __int64 v62; // rax
  char v63; // bl
  __int64 v64; // rax
  char v66; // bl
  char v67; // si
  __int64 v68; // rax
  char v69; // bl
  char v70; // si
  __int64 v71; // rax
  __int64 v72; // [rsp+40h] [rbp-28h]

  v5 = 1;
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v8 = *((_DWORD *)a1 + 14);
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 70528),
      4u,
      2u,
      0x2Fu,
      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
      v8);
  }
  v10 = LastWokenThread::Test((__int64)a1, 0LL);
  if ( !v10 )
  {
    v69 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v70 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v69 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v71 = W32GetUserSessionState(WPP_GLOBAL_Control, v11, v13, v14);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v69,
        v70,
        *(void **)(v71 + 70528),
        4u,
        2u,
        0x30u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    return 1;
  }
  if ( v10 == 3 )
  {
    v66 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v67 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v66 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v68 = W32GetUserSessionState(WPP_GLOBAL_Control, v11, v13, v14);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v66,
        v67,
        *(void **)(v68 + 70528),
        4u,
        2u,
        0x31u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    return 1;
  }
  if ( !*(_QWORD *)(W32GetUserSessionState(v12, v11, v13, v14) + 20072) )
  {
    v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v15, v17, v18);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v19,
        v20,
        *(void **)(v21 + 70528),
        4u,
        2u,
        0x32u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    return 1;
  }
  v23 = *(_QWORD *)(W32GetUserSessionState(v16, v15, v17, v18) + 20072);
  if ( *(const struct tagPROCESSINFO **)(v23 + 456) == a1 )
  {
    v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v22, v24, v25);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v26,
        v27,
        *(void **)(v28 + 70528),
        4u,
        2u,
        0x33u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    return 1;
  }
  v29 = *((_DWORD *)a1 + 3) & 0x80100;
  if ( v29 )
  {
    v30 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v22, v24, v25);
      LODWORD(v72) = v29;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v30,
        v31,
        *(void **)(v32 + 70528),
        4u,
        2u,
        0x34u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
        v72);
    }
    return 1;
  }
  if ( a1 == *(const struct tagPROCESSINFO **)(W32GetUserSessionState(v23, v22, v24, v25) + 20008) )
  {
    v37 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v37 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v39 = W32GetUserSessionState(WPP_GLOBAL_Control, v33, v35, v36);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v37,
        v38,
        *(void **)(v39 + 70528),
        4u,
        2u,
        0x35u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    return 1;
  }
  if ( !*(_QWORD *)(W32GetUserSessionState(v34, v33, v35, v36) + 20056) )
  {
    v44 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v45 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v44 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v46 = W32GetUserSessionState(WPP_GLOBAL_Control, v40, v42, v43);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v44,
        v45,
        *(void **)(v46 + 70528),
        4u,
        2u,
        0x36u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    return 1;
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v41, v40, v42, v43) + 20028) )
  {
    v51 = W32GetUserSessionState(v48, v47, v49, v50);
    if ( PsGetProcessDebugPort(**(_QWORD **)(*(_QWORD *)(v51 + 20072) + 456LL)) || (LastWokenThread::GetKind() & 1) != 0 )
    {
      v52 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v53 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v52 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v54 = W32GetUserSessionState(WPP_GLOBAL_Control, v47, v49, v50);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v52,
          v53,
          *(void **)(v54 + 70528),
          4u,
          2u,
          0x37u,
          (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
      }
      return 1;
    }
  }
  v55 = *(_QWORD *)(W32GetUserSessionState(v48, v47, v49, v50) + 3048);
  v56 = (unsigned int *)UPDWORDPointer(0x2000LL);
  if ( (unsigned __int8)CInputGlobals::IsTimeFromLastInputEvent(v55, *v56) )
  {
    v60 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v61 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v60 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v62 = W32GetUserSessionState(WPP_GLOBAL_Control, v57, v58, v59);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v60,
        v61,
        *(void **)(v62 + 70528),
        4u,
        2u,
        0x38u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    return 1;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v5 = 0;
  }
  v63 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v64 = W32GetUserSessionState(WPP_GLOBAL_Control, v57, v58, v59);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v63,
      *(void **)(v64 + 70528),
      4u,
      2u,
      0x39u,
      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
  }
  return 0;
}
