/*
 * XREFs of ?NeedsMigration@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 * Callers:
 *     ?ActivateStagedRecalc@CRecalcProp@@SA?AW4ActivateOutcome@1@PEAUHWND__@@W4StartRecalcReason@@@Z
 *     ?CreateRecalcState@CRecalcState@@SAPEAV1@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcReason@@PEAW4ProcessingDecision@1@@Z
 * Callees:
 *     ??1CCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?Compare@MonitorData@CMonitorTopology@@SA_NAEBU12@0@Z
 *     ?GetCurrent@CTopologyManager@@SAPEAVCMonitorTopology@@XZ
 *     ?MonitorDataFromId@CMonitorTopology@@QEBAPEBUMonitorData@1@AEBUMonitorId@1@@Z
 *     ?ReduceRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     _MonitorFromRect
 *     CalculateLogicalMonitorRect
 *     IntersectRect
 *     WPP_RECORDER_AND_TRACE_SF_qD
 *     WPP_RECORDER_AND_TRACE_SF_qdq
 *     WPP_RECORDER_AND_TRACE_SF_qqqd
 */

char __fastcall CRecalcState::NeedsMigration(CRecalcState *this, PETHREAD **a2)
{
  char v2; // si
  char v5; // bp
  char v6; // r15
  unsigned int ThreadId; // eax
  PETHREAD *v8; // rdi
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 UserSessionState; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  _KTHREAD *v20; // r13
  char v21; // r12
  char v22; // r15
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rax
  __int64 v28; // rdi
  CMonitorTopology *v29; // rbx
  char v30; // r12
  char v31; // r15
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rax
  RECT *v37; // rax
  __int64 v38; // r12
  unsigned int v39; // edi
  char v40; // bp
  __int64 v41; // r13
  const struct CMonitorTopology::MonitorData *v42; // rax
  char v43; // r15
  unsigned int v44; // eax
  PETHREAD *v45; // rdi
  unsigned int v46; // ebx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // rax
  __int64 v52; // [rsp+20h] [rbp-A8h]
  __int64 v53; // [rsp+28h] [rbp-A0h]
  __int64 v54; // [rsp+30h] [rbp-98h]
  __int64 v55; // [rsp+38h] [rbp-90h]
  RECT rcSrc2; // [rsp+60h] [rbp-68h] BYREF
  RECT rcSrc1; // [rsp+70h] [rbp-58h] BYREF
  tagRECT rcDst; // [rsp+80h] [rbp-48h] BYREF
  __m128i v59; // [rsp+90h] [rbp-38h] BYREF
  CMonitorTopology *Current; // [rsp+D0h] [rbp+8h] BYREF

  v2 = 0;
  if ( !*((_QWORD *)this + 9) )
  {
    v5 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v6 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v5 = 0;
    }
    if ( v6 || v5 )
    {
      ThreadId = (unsigned int)PsGetThreadId(*a2[2]);
      v8 = *a2;
      v9 = ThreadId;
      UserSessionState = W32GetUserSessionState(v11, v10, v12, v13);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v6,
        v5,
        *(void **)(UserSessionState + 70528),
        5u,
        7u,
        0x11u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v8,
        v9);
    }
    return 0;
  }
  if ( MonitorFromRect((__int64)(a2[5] + 11), 0, *((_DWORD *)a2[5] + 72)) )
  {
    v20 = *(_KTHREAD **)MonitorFromRect((__int64)(a2[5] + 11), 0, *((_DWORD *)a2[5] + 72));
  }
  else
  {
    v20 = 0LL;
  }
  if ( a2[5][32] == v20 )
  {
    v28 = *((_QWORD *)this + 9);
    Current = CTopologyManager::GetCurrent(v17, v16, v18, v19);
    v29 = Current;
    if ( CMonitorTopology::MonitorDataFromId(Current, (const struct CMonitorTopology::MonitorId *)(v28 + 48)) )
    {
      v37 = WindowMargins::ReduceRect(
              (WindowMargins *)&rcDst,
              (struct tagRECT *)a2,
              (CRecalcState *)((char *)this + 28),
              (const struct tagRECT *)((*((_DWORD *)a2[5] + 72) >> 8) & 0x1FF));
      v38 = *((_QWORD *)this + 2);
      v39 = 0;
      v40 = 1;
      for ( rcSrc2 = *v37; v39 < *(_DWORD *)(v38 + 4); ++v39 )
      {
        rcDst = 0LL;
        v41 = 9LL * v39;
        rcSrc1 = (RECT)*CalculateLogicalMonitorRect(
                          &v59,
                          (__m128i *)(v38 + 8 * (v41 + 3)),
                          *(_WORD *)(v38 + 72LL * v39 + 56),
                          (*((_DWORD *)a2[5] + 72) >> 8) & 0x1FF,
                          *(_WORD *)(v38 + 72LL * v39 + 80));
        if ( IntersectRect(&rcDst, &rcSrc1, &rcSrc2) )
        {
          v42 = CMonitorTopology::MonitorDataFromId(
                  v29,
                  (const struct CMonitorTopology::MonitorId *)(v38 + 8 * (v41 + 8)));
          if ( !v42
            || !CMonitorTopology::MonitorData::Compare(
                  (const struct CMonitorTopology::MonitorData *)(v38 + 8 * (v41 + 2)),
                  v42) )
          {
            break;
          }
        }
        v38 = *((_QWORD *)this + 2);
      }
      if ( v39 == *(_DWORD *)(*((_QWORD *)this + 2) + 4LL) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v43 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v43 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v40 = 0;
        }
        if ( v43 || v40 )
        {
          v44 = (unsigned int)PsGetThreadId(*a2[2]);
          v45 = *a2;
          v46 = v44;
          v51 = W32GetUserSessionState(v48, v47, v49, v50);
          WPP_RECORDER_AND_TRACE_SF_qD(
            WPP_GLOBAL_Control->Logger,
            v43,
            v40,
            *(void **)(v51 + 70528),
            5u,
            7u,
            0x14u,
            (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
            v45,
            v46);
        }
        goto LABEL_40;
      }
    }
    else
    {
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
        PsGetThreadId(*a2[2]);
        v36 = W32GetUserSessionState(v33, v32, v34, v35);
        WPP_RECORDER_AND_TRACE_SF_qdq(WPP_GLOBAL_Control->Logger, v30, v31, *(void **)(v36 + 70528), v52, v53, v54, v55);
      }
    }
    v2 = 1;
LABEL_40:
    CCurrentMonitorTopologyPtr::~CCurrentMonitorTopologyPtr(&Current);
    return v2;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v21 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v22 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v22 = 0;
  }
  if ( v21 || v22 )
  {
    PsGetThreadId(*a2[2]);
    v27 = W32GetUserSessionState(v24, v23, v25, v26);
    WPP_RECORDER_AND_TRACE_SF_qqqd(WPP_GLOBAL_Control->Logger, v21, v22, *(void **)(v27 + 70528), v52, v53, v54, v55);
  }
  return 1;
}
