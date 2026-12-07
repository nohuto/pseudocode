/*
 * XREFs of _anonymous_namespace_::FAllowForegroundActivate
 * Callers:
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@W4LocalActivationOptions@@@Z
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _anonymous_namespace_::CheckImmersiveForegroundAccess
 *     _anonymous_namespace_::RemoveForegroundActivate
 *     IAMThreadAccessGranted
 *     IsForegroundLocked
 *     IsImmersiveBandOrShellManaged
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_Dq
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

char __fastcall anonymous_namespace_::FAllowForegroundActivate(__int64 a1)
{
  struct tagTHREADINFO *v2; // rbx
  __int64 v3; // r14
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  char v8; // si
  char v9; // bl
  void *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rcx
  char v17; // si
  char v18; // r14
  __int64 v19; // rbx
  void *v20; // r9
  char v21; // si
  char v22; // r14
  __int64 v23; // rbx
  void *v24; // r9
  char v25; // bl
  char v26; // di
  void *v27; // r9
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  char v36; // si
  char v37; // di
  void *v38; // r9
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 UserSessionState; // rax
  __int64 v52; // rdx
  __int64 v53; // r8
  __int64 v54; // r9
  int v55; // eax
  __int64 v56; // rdx
  __int64 v57; // r8
  __int64 v58; // r9
  char v59; // si
  char v60; // di
  void *v61; // r9
  __int64 v62; // rdx
  __int64 v63; // r8
  __int64 v64; // r9
  int v65; // eax
  __int64 v66; // rdx
  __int64 v67; // r8
  __int64 v68; // r9
  char v69; // si
  char v70; // r15
  __int64 v71; // rax
  char v72; // bl
  char v73; // di
  void *v74; // r9
  char v75; // si
  char v76; // bl
  void *v77; // r9
  __int64 v78; // [rsp+20h] [rbp-58h]
  int v79; // [rsp+40h] [rbp-38h]
  int v80; // [rsp+40h] [rbp-38h]

  v2 = PtiCurrent();
  v3 = *((_QWORD *)v2 + 57);
  if ( anonymous_namespace_::RemoveForegroundActivate() )
  {
    v12 = *(_QWORD *)(W32GetUserSessionState(v5, v4, v6, v7) + 20312);
    if ( *((_QWORD *)v2 + 61) != v12
      || (v15 = *(_QWORD *)(W32GetUserSessionState(v12, v11, v13, v14) + 20056), v15 == *((_QWORD *)v2 + 58))
      || (unsigned int)IsForegroundLocked(v15, v11, v13, v14) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v75 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v75 = 0;
      }
      v76 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v75 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v77 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v11, v13, v14) + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v75,
          v76,
          v77,
          4u,
          2u,
          0x1Cu,
          (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
      }
      return 0;
    }
    v16 = *(_QWORD *)(a1 + 40);
    if ( (*(_BYTE *)(v16 + 27) & 8) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v17 = 0;
      }
      v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v19 = *(_QWORD *)a1;
        v20 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v11, v13, v14) + 70528);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          v20,
          4u,
          2u,
          0x1Du,
          (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
          v19);
      }
    }
    else
    {
      if ( *(_DWORD *)(v16 + 236) != 15 )
      {
        if ( *(int *)(v3 + 12) >= 0 )
        {
          if ( (unsigned int)IsImmersiveBroker(v3)
            && (unsigned int)IsImmersiveBandOrShellManaged(a1)
            && (*(_DWORD *)(a1 + 384) & 4) == 0 )
          {
            LOBYTE(v32) = IAMThreadAccessGranted(v2, v29, v30, v31);
            if ( v32 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1459);
            }
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
              || (v36 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v36 = 0;
            }
            v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v36 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v79 = *(_DWORD *)(v3 + 12);
              v38 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v33, v34, v35) + 70528);
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v36,
                v37,
                v38,
                4u,
                2u,
                0x20u,
                (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
                v79);
            }
            return 0;
          }
          if ( (unsigned int)IsImmersiveBroker(v3) )
          {
            if ( *(_QWORD *)(W32GetUserSessionState(v40, v39, v41, v42) + 20056) )
            {
              v48 = *(_QWORD *)(W32GetUserSessionState(v44, v43, v45, v46) + 20056);
              if ( *(_QWORD *)(v48 + 144) )
              {
                UserSessionState = W32GetUserSessionState(v48, v47, v49, v50);
                if ( (unsigned int)IsImmersiveBandOrShellManaged(*(_QWORD *)(*(_QWORD *)(UserSessionState + 20056)
                                                                           + 144LL)) )
                {
                  LOBYTE(v55) = IAMThreadAccessGranted(v2, v52, v53, v54);
                  if ( v55 )
                  {
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1470);
                  }
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
                    || (v59 = 1, WPP_GLOBAL_Control->Level < 4u) )
                  {
                    v59 = 0;
                  }
                  v60 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                  if ( v59 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                  {
                    v80 = *(_DWORD *)(v3 + 56);
                    v61 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v56, v57, v58) + 70528);
                    WPP_RECORDER_AND_TRACE_SF_D(
                      WPP_GLOBAL_Control->Logger,
                      v59,
                      v60,
                      v61,
                      4u,
                      2u,
                      0x21u,
                      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
                      v80);
                  }
                  return 0;
                }
              }
            }
          }
          if ( !anonymous_namespace_::CheckImmersiveForegroundAccess(a1, 2) )
          {
            LOBYTE(v65) = IAMThreadAccessGranted(v2, v62, v63, v64);
            if ( v65 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1479);
            }
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
              || (v69 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v69 = 0;
            }
            v70 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v69 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v71 = W32GetUserSessionState(WPP_GLOBAL_Control, v66, v67, v68);
              WPP_RECORDER_AND_TRACE_SF_Dq(
                WPP_GLOBAL_Control->Logger,
                v69,
                v70,
                *(void **)(v71 + 70528),
                v78,
                2u,
                0x22u,
                (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
            }
            return 0;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || (v72 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v72 = 0;
          }
          v73 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v72 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v74 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v62, v63, v64) + 70528);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v72,
              v73,
              v74,
              4u,
              2u,
              0x23u,
              (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
          }
        }
        else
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
            v27 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v11, v13, v14) + 70528);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v25,
              v26,
              v27,
              4u,
              2u,
              0x1Fu,
              (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
          }
        }
        return 1;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v21 = 0;
      }
      v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v23 = *(_QWORD *)a1;
        v24 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v11, v13, v14) + 70528);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v21,
          v22,
          v24,
          4u,
          2u,
          0x1Eu,
          (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
          v23);
      }
    }
  }
  else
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
      v10 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v4, v6, v7) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        v10,
        4u,
        2u,
        0x1Bu,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
  }
  return 0;
}
