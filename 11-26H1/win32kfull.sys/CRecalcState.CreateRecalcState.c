/*
 * XREFs of ?CreateRecalcState@CRecalcState@@SAPEAV1@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcReason@@PEAW4ProcessingDecision@1@@Z
 * Callers:
 *     ?CreateForTopologyChange@CRecalcProp@@SA_NPEAUHWND__@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 *     ?CreateStagedRecalcState@CRecalcProp@@SA_NPEAUHWND__@@PEAVCMonitorTopology@@@Z
 *     ?xxxEndApplyWindowActionOld@CRecalcProp@@QEAAXPEAUtagWND@@PEAVCMonitorTopology@@@Z
 * Callees:
 *     ??0CRecalcState@@AEAA@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 *     ?NeedsMigration@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 *     ?ShouldDeferRecalc@CRecalcState@@QEBA_NPEBUtagWND@@W4ShouldDeferRecalcOption@1@@Z
 *     ?ShouldStoreAfterProcessing@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 *     _MonitorFromRect
 *     GetWindowDpiLastNotify
 *     IsImmersiveBand
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

CRecalcState *__fastcall CRecalcState::CreateRecalcState(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  CRecalcState *v12; // rbp
  __int64 v13; // r9
  char v14; // si
  char v15; // r14
  char v17; // si
  char v18; // bl
  __int16 WindowDpiLastNotify; // ax
  __int64 v20; // rdx
  char v21; // si
  char v22; // bp
  unsigned int v23; // eax
  __int64 v24; // rdi
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  void *v29; // r9
  char v30; // r15
  char v31; // r14
  char v32; // si
  char v33; // r14
  unsigned int v34; // eax
  __int64 v35; // rdi
  unsigned int v36; // ebx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rax
  char v42; // si
  char v43; // bp
  unsigned int ThreadId; // eax
  __int64 v45; // rdi
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // r9
  void *v50; // r9
  char v51; // r15
  char v52; // r14
  unsigned int v53; // eax
  __int64 v54; // rdi
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // r9
  void *v59; // r9
  char v60; // r15
  char v61; // r14
  unsigned int v62; // eax
  __int64 v63; // rdi
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // r8
  __int64 v67; // r9
  void *v68; // r9
  unsigned int v69; // eax
  __int64 v70; // rdi
  unsigned int v71; // ebx
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // r9
  __int64 UserSessionState; // rax
  unsigned int v77; // eax
  __int64 v78; // rdi
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // r8
  __int64 v82; // r9
  void *v83; // r9
  char v84; // si
  char v85; // r14
  unsigned int v86; // eax
  __int64 v87; // rdi
  unsigned int v88; // ebx
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // r8
  __int64 v92; // r9
  __int64 v93; // rax
  __int64 v94; // rax
  unsigned int v95; // [rsp+48h] [rbp-30h]
  unsigned int v96; // [rsp+48h] [rbp-30h]
  unsigned int v97; // [rsp+48h] [rbp-30h]
  unsigned int v98; // [rsp+48h] [rbp-30h]
  unsigned int v99; // [rsp+48h] [rbp-30h]

  *a4 = 0;
  if ( !(unsigned int)IsImmersiveBand(a1) )
  {
    goto LABEL_2;
  }
  if ( !MonitorFromRect(*(_QWORD *)(a1 + 40) + 88LL, 0, *(_DWORD *)(*(_QWORD *)(a1 + 40) + 288LL)) )
  {
    v42 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v43 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v43 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v42 = 0;
    }
    if ( v43 || v42 )
    {
      ThreadId = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
      v45 = *(_QWORD *)a1;
      v96 = ThreadId;
      v50 = *(void **)(W32GetUserSessionState(v47, v46, v48, v49) + 70528);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v43,
        v42,
        v50,
        5u,
        7u,
        0x15u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v45,
        v96);
    }
    return 0LL;
  }
  WindowDpiLastNotify = GetWindowDpiLastNotify(a1);
  if ( *(_WORD *)(*(_QWORD *)(v20 + 40) + 60LL) == WindowDpiLastNotify )
  {
    v21 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v22 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v22 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v21 = 0;
    }
    if ( v22 || v21 )
    {
      v23 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
      v24 = *(_QWORD *)a1;
      v95 = v23;
      v29 = *(void **)(W32GetUserSessionState(v26, v25, v27, v28) + 70528);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v22,
        v21,
        v29,
        5u,
        7u,
        0x16u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v24,
        v95);
    }
  }
  else
  {
LABEL_2:
    v8 = Win32AllocPoolZInit(80LL, 1920168789LL);
    if ( v8 )
    {
      v12 = (CRecalcState *)CRecalcState::CRecalcState(v8, (const struct tagWND *)a1, a2, a3);
      if ( v12 )
      {
        if ( (unsigned int)IsImmersiveBand(a1) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || (v51 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v51 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v52 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v52 = 0;
          }
          if ( v51 || v52 )
          {
            v53 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
            v54 = *(_QWORD *)a1;
            v97 = v53;
            v59 = *(void **)(W32GetUserSessionState(v56, v55, v57, v58) + 70528);
            WPP_RECORDER_AND_TRACE_SF_qD(
              WPP_GLOBAL_Control->Logger,
              v51,
              v52,
              v59,
              5u,
              7u,
              0x18u,
              (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
              v54,
              v97);
          }
        }
        else if ( a3 == 4 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || (v60 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v60 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v61 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v61 = 0;
          }
          if ( v60 || v61 )
          {
            v62 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
            v63 = *(_QWORD *)a1;
            v98 = v62;
            v68 = *(void **)(W32GetUserSessionState(v65, v64, v66, v67) + 70528);
            WPP_RECORDER_AND_TRACE_SF_qD(
              WPP_GLOBAL_Control->Logger,
              v60,
              v61,
              v68,
              5u,
              7u,
              0x19u,
              (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
              v63,
              v98);
          }
        }
        else
        {
          if ( CRecalcState::ShouldDeferRecalc((__int64)v12, a1, 0LL, v13) )
          {
            v14 = 1;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
              || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
            {
              v15 = 0;
            }
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
              || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              v14 = 0;
            }
            if ( v15 || v14 )
            {
              v69 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
              v70 = *(_QWORD *)a1;
              v71 = v69;
              UserSessionState = W32GetUserSessionState(v73, v72, v74, v75);
              WPP_RECORDER_AND_TRACE_SF_qD(
                WPP_GLOBAL_Control->Logger,
                v15,
                v14,
                *(void **)(UserSessionState + 70528),
                5u,
                7u,
                0x1Au,
                (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
                v70,
                v71);
            }
            *a4 = 2;
            return v12;
          }
          if ( !CRecalcState::NeedsMigration(v12, (PETHREAD **)a1) )
          {
            if ( CRecalcState::ShouldStoreAfterProcessing(v12, (const struct tagWND *)a1) )
            {
              v84 = 1;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                || (v85 = 1, WPP_GLOBAL_Control->Level < 5u) )
              {
                v85 = 0;
              }
              if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                v84 = 0;
              }
              if ( v85 || v84 )
              {
                v86 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
                v87 = *(_QWORD *)a1;
                v88 = v86;
                v93 = W32GetUserSessionState(v90, v89, v91, v92);
                WPP_RECORDER_AND_TRACE_SF_qD(
                  WPP_GLOBAL_Control->Logger,
                  v85,
                  v84,
                  *(void **)(v93 + 70528),
                  5u,
                  7u,
                  0x1Cu,
                  (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
                  v87,
                  v88);
              }
              *a4 = 3;
            }
            else
            {
              v32 = 1;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                || (v33 = 1, WPP_GLOBAL_Control->Level < 5u) )
              {
                v33 = 0;
              }
              if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                v32 = 0;
              }
              if ( v33 || v32 )
              {
                v34 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
                v35 = *(_QWORD *)a1;
                v36 = v34;
                v41 = W32GetUserSessionState(v38, v37, v39, v40);
                WPP_RECORDER_AND_TRACE_SF_qD(
                  WPP_GLOBAL_Control->Logger,
                  v33,
                  v32,
                  *(void **)(v41 + 70528),
                  5u,
                  7u,
                  0x1Du,
                  (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
                  v35,
                  v36);
              }
            }
            return v12;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || (v30 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v30 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v31 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v31 = 0;
          }
          if ( v30 || v31 )
          {
            v77 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
            v78 = *(_QWORD *)a1;
            v99 = v77;
            v83 = *(void **)(W32GetUserSessionState(v80, v79, v81, v82) + 70528);
            WPP_RECORDER_AND_TRACE_SF_qD(
              WPP_GLOBAL_Control->Logger,
              v30,
              v31,
              v83,
              5u,
              7u,
              0x1Bu,
              (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
              v78,
              v99);
          }
        }
        *a4 = 1;
        return v12;
      }
    }
    v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v94 = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10, v11);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        *(void **)(v94 + 70528),
        2u,
        7u,
        0x17u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
    }
  }
  return 0LL;
}
