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
  __int64 UserSessionState; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  _KTHREAD *v16; // r13
  char v17; // r12
  char v18; // r15
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdi
  CMonitorTopology *v23; // rbx
  char v24; // r12
  char v25; // r15
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  RECT *v29; // rax
  __int64 v30; // r12
  unsigned int v31; // edi
  char v32; // bp
  __int64 v33; // r13
  const struct CMonitorTopology::MonitorData *v34; // rax
  char v35; // r15
  unsigned int v36; // eax
  PETHREAD *v37; // rdi
  unsigned int v38; // ebx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // [rsp+20h] [rbp-A8h]
  __int64 v43; // [rsp+28h] [rbp-A0h]
  __int64 v44; // [rsp+30h] [rbp-98h]
  __int64 v45; // [rsp+38h] [rbp-90h]
  RECT rcSrc2; // [rsp+60h] [rbp-68h] BYREF
  RECT rcSrc1; // [rsp+70h] [rbp-58h] BYREF
  tagRECT rcDst; // [rsp+80h] [rbp-48h] BYREF
  __m128i v49; // [rsp+90h] [rbp-38h] BYREF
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
      UserSessionState = W32GetUserSessionState(v11, v10);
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
    v16 = *(_KTHREAD **)MonitorFromRect((__int64)(a2[5] + 11), 0, *((_DWORD *)a2[5] + 72));
  }
  else
  {
    v16 = 0LL;
  }
  if ( a2[5][32] == v16 )
  {
    v22 = *((_QWORD *)this + 9);
    Current = CTopologyManager::GetCurrent(v15, v14);
    v23 = Current;
    if ( CMonitorTopology::MonitorDataFromId(Current, (const struct CMonitorTopology::MonitorId *)(v22 + 48)) )
    {
      v29 = WindowMargins::ReduceRect(
              (WindowMargins *)&rcDst,
              (struct tagRECT *)a2,
              (CRecalcState *)((char *)this + 28),
              (const struct tagRECT *)((*((_DWORD *)a2[5] + 72) >> 8) & 0x1FF));
      v30 = *((_QWORD *)this + 2);
      v31 = 0;
      v32 = 1;
      for ( rcSrc2 = *v29; v31 < *(_DWORD *)(v30 + 4); ++v31 )
      {
        rcDst = 0LL;
        v33 = 9LL * v31;
        rcSrc1 = (RECT)*CalculateLogicalMonitorRect(
                          &v49,
                          (__m128i *)(v30 + 8 * (v33 + 3)),
                          *(_WORD *)(v30 + 72LL * v31 + 56),
                          (*((_DWORD *)a2[5] + 72) >> 8) & 0x1FF,
                          *(_WORD *)(v30 + 72LL * v31 + 80));
        if ( IntersectRect(&rcDst, &rcSrc1, &rcSrc2) )
        {
          v34 = CMonitorTopology::MonitorDataFromId(
                  v23,
                  (const struct CMonitorTopology::MonitorId *)(v30 + 8 * (v33 + 8)));
          if ( !v34
            || !CMonitorTopology::MonitorData::Compare(
                  (const struct CMonitorTopology::MonitorData *)(v30 + 8 * (v33 + 2)),
                  v34) )
          {
            break;
          }
        }
        v30 = *((_QWORD *)this + 2);
      }
      if ( v31 == *(_DWORD *)(*((_QWORD *)this + 2) + 4LL) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v35 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v35 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v32 = 0;
        }
        if ( v35 || v32 )
        {
          v36 = (unsigned int)PsGetThreadId(*a2[2]);
          v37 = *a2;
          v38 = v36;
          v41 = W32GetUserSessionState(v40, v39);
          WPP_RECORDER_AND_TRACE_SF_qD(
            WPP_GLOBAL_Control->Logger,
            v35,
            v32,
            *(void **)(v41 + 70528),
            5u,
            7u,
            0x14u,
            (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
            v37,
            v38);
        }
        goto LABEL_40;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v24 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v24 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v25 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v25 = 0;
      }
      if ( v24 || v25 )
      {
        PsGetThreadId(*a2[2]);
        v28 = W32GetUserSessionState(v27, v26);
        WPP_RECORDER_AND_TRACE_SF_qdq(WPP_GLOBAL_Control->Logger, v24, v25, *(void **)(v28 + 70528), v42, v43, v44, v45);
      }
    }
    v2 = 1;
LABEL_40:
    CCurrentMonitorTopologyPtr::~CCurrentMonitorTopologyPtr(&Current);
    return v2;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v17 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v18 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v18 = 0;
  }
  if ( v17 || v18 )
  {
    PsGetThreadId(*a2[2]);
    v21 = W32GetUserSessionState(v20, v19);
    WPP_RECORDER_AND_TRACE_SF_qqqd(WPP_GLOBAL_Control->Logger, v17, v18, *(void **)(v21 + 70528), v42, v43, v44, v45);
  }
  return 1;
}
