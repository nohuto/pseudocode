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
  CRecalcState *v10; // rbp
  char v11; // si
  char v12; // r14
  char v14; // si
  char v15; // bl
  __int16 WindowDpiLastNotify; // ax
  __int64 v17; // rdx
  char v18; // si
  char v19; // bp
  unsigned int v20; // eax
  __int64 v21; // rdi
  __int64 v22; // rdx
  __int64 v23; // rcx
  void *v24; // r9
  char v25; // r15
  char v26; // r14
  char v27; // si
  char v28; // r14
  unsigned int v29; // eax
  __int64 v30; // rdi
  unsigned int v31; // ebx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  char v35; // si
  char v36; // bp
  unsigned int ThreadId; // eax
  __int64 v38; // rdi
  __int64 v39; // rdx
  __int64 v40; // rcx
  void *v41; // r9
  char v42; // r15
  char v43; // r14
  unsigned int v44; // eax
  __int64 v45; // rdi
  __int64 v46; // rdx
  __int64 v47; // rcx
  void *v48; // r9
  char v49; // r15
  char v50; // r14
  unsigned int v51; // eax
  __int64 v52; // rdi
  __int64 v53; // rdx
  __int64 v54; // rcx
  void *v55; // r9
  unsigned int v56; // eax
  __int64 v57; // rdi
  unsigned int v58; // ebx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 UserSessionState; // rax
  unsigned int v62; // eax
  __int64 v63; // rdi
  __int64 v64; // rdx
  __int64 v65; // rcx
  void *v66; // r9
  char v67; // si
  char v68; // r14
  unsigned int v69; // eax
  __int64 v70; // rdi
  unsigned int v71; // ebx
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rax
  __int64 v75; // rax
  unsigned int v76; // [rsp+48h] [rbp-30h]
  unsigned int v77; // [rsp+48h] [rbp-30h]
  unsigned int v78; // [rsp+48h] [rbp-30h]
  unsigned int v79; // [rsp+48h] [rbp-30h]
  unsigned int v80; // [rsp+48h] [rbp-30h]

  *a4 = 0;
  if ( !(unsigned int)IsImmersiveBand(a1) )
  {
    goto LABEL_2;
  }
  if ( !MonitorFromRect(*(_QWORD *)(a1 + 40) + 88LL, 0, *(_DWORD *)(*(_QWORD *)(a1 + 40) + 288LL)) )
  {
    v35 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v36 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v36 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v35 = 0;
    }
    if ( v36 || v35 )
    {
      ThreadId = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
      v38 = *(_QWORD *)a1;
      v77 = ThreadId;
      v41 = *(void **)(W32GetUserSessionState(v40, v39) + 70528);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v36,
        v35,
        v41,
        5u,
        7u,
        0x15u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v38,
        v77);
    }
    return 0LL;
  }
  WindowDpiLastNotify = GetWindowDpiLastNotify(a1);
  if ( *(_WORD *)(*(_QWORD *)(v17 + 40) + 60LL) == WindowDpiLastNotify )
  {
    v18 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v19 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v18 = 0;
    }
    if ( v19 || v18 )
    {
      v20 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
      v21 = *(_QWORD *)a1;
      v76 = v20;
      v24 = *(void **)(W32GetUserSessionState(v23, v22) + 70528);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v19,
        v18,
        v24,
        5u,
        7u,
        0x16u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v21,
        v76);
    }
  }
  else
  {
LABEL_2:
    v8 = Win32AllocPoolZInit(80LL, 1920168789LL);
    if ( v8 )
    {
      v10 = (CRecalcState *)CRecalcState::CRecalcState(v8, (const struct tagWND *)a1, a2, a3);
      if ( v10 )
      {
        if ( (unsigned int)IsImmersiveBand(a1) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || (v42 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v42 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v43 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v43 = 0;
          }
          if ( v42 || v43 )
          {
            v44 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
            v45 = *(_QWORD *)a1;
            v78 = v44;
            v48 = *(void **)(W32GetUserSessionState(v47, v46) + 70528);
            WPP_RECORDER_AND_TRACE_SF_qD(
              WPP_GLOBAL_Control->Logger,
              v42,
              v43,
              v48,
              5u,
              7u,
              0x18u,
              (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
              v45,
              v78);
          }
        }
        else if ( a3 == 4 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || (v49 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v49 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v50 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v50 = 0;
          }
          if ( v49 || v50 )
          {
            v51 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
            v52 = *(_QWORD *)a1;
            v79 = v51;
            v55 = *(void **)(W32GetUserSessionState(v54, v53) + 70528);
            WPP_RECORDER_AND_TRACE_SF_qD(
              WPP_GLOBAL_Control->Logger,
              v49,
              v50,
              v55,
              5u,
              7u,
              0x19u,
              (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
              v52,
              v79);
          }
        }
        else
        {
          if ( CRecalcState::ShouldDeferRecalc((__int64)v10, a1, 0) )
          {
            v11 = 1;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
              || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
            {
              v12 = 0;
            }
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
              || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              v11 = 0;
            }
            if ( v12 || v11 )
            {
              v56 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
              v57 = *(_QWORD *)a1;
              v58 = v56;
              UserSessionState = W32GetUserSessionState(v60, v59);
              WPP_RECORDER_AND_TRACE_SF_qD(
                WPP_GLOBAL_Control->Logger,
                v12,
                v11,
                *(void **)(UserSessionState + 70528),
                5u,
                7u,
                0x1Au,
                (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
                v57,
                v58);
            }
            *a4 = 2;
            return v10;
          }
          if ( !CRecalcState::NeedsMigration(v10, (PETHREAD **)a1) )
          {
            if ( CRecalcState::ShouldStoreAfterProcessing(v10, (const struct tagWND *)a1) )
            {
              v67 = 1;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                || (v68 = 1, WPP_GLOBAL_Control->Level < 5u) )
              {
                v68 = 0;
              }
              if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                v67 = 0;
              }
              if ( v68 || v67 )
              {
                v69 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
                v70 = *(_QWORD *)a1;
                v71 = v69;
                v74 = W32GetUserSessionState(v73, v72);
                WPP_RECORDER_AND_TRACE_SF_qD(
                  WPP_GLOBAL_Control->Logger,
                  v68,
                  v67,
                  *(void **)(v74 + 70528),
                  5u,
                  7u,
                  0x1Cu,
                  (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
                  v70,
                  v71);
              }
              *a4 = 3;
            }
            else
            {
              v27 = 1;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                || (v28 = 1, WPP_GLOBAL_Control->Level < 5u) )
              {
                v28 = 0;
              }
              if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                v27 = 0;
              }
              if ( v28 || v27 )
              {
                v29 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
                v30 = *(_QWORD *)a1;
                v31 = v29;
                v34 = W32GetUserSessionState(v33, v32);
                WPP_RECORDER_AND_TRACE_SF_qD(
                  WPP_GLOBAL_Control->Logger,
                  v28,
                  v27,
                  *(void **)(v34 + 70528),
                  5u,
                  7u,
                  0x1Du,
                  (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
                  v30,
                  v31);
              }
            }
            return v10;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || (v25 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v25 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v26 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v26 = 0;
          }
          if ( v25 || v26 )
          {
            v62 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
            v63 = *(_QWORD *)a1;
            v80 = v62;
            v66 = *(void **)(W32GetUserSessionState(v65, v64) + 70528);
            WPP_RECORDER_AND_TRACE_SF_qD(
              WPP_GLOBAL_Control->Logger,
              v25,
              v26,
              v66,
              5u,
              7u,
              0x1Bu,
              (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
              v63,
              v80);
          }
        }
        *a4 = 1;
        return v10;
      }
    }
    v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v75 = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        *(void **)(v75 + 70528),
        2u,
        7u,
        0x17u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
    }
  }
  return 0LL;
}
