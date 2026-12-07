/*
 * XREFs of ?PostRecalcMessages@CRecalcProp@@AEAAXPEAUtagWND@@PEBVCMonitorTopology@@1@Z
 * Callers:
 *     ?EndApplyWindowAction@CRecalcProp@@QEAAXPEAUtagWND@@PEBVCMonitorTopology@@_N@Z
 *     ?s_OnRecalcReenabled@CRecalcProp@@SAXPEAUtagWND@@@Z
 * Callees:
 *     ??_4@YAAEAW4InputTracing_MonitorTopologyCompareResult@@AEAW40@W40@@Z
 *     ?Compare@CMonitorTopology@@QEBA?AW4InputTracing_MonitorTopologyCompareResult@@PEBV1@W4CompareType@1@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     CalculateLogicalMonitorRect
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall CRecalcProp::PostRecalcMessages(
        CRecalcProp *this,
        struct tagWND *a2,
        const struct CMonitorTopology *a3,
        const struct CMonitorTopology *a4)
{
  char v4; // r14
  char v7; // di
  bool v8; // si
  __int64 v9; // r8
  __int64 v10; // r9
  char v11; // bp
  unsigned __int64 v12; // r13
  __m128i *v13; // rax
  struct tagQ **v14; // r15
  CRecalcProp *v15; // rcx
  __int64 v16; // rbx
  char v17; // r15
  __int64 UserSessionState; // rax
  char v19; // r15
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  char v25; // bp
  __int64 v26; // rbx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  char v31; // si
  __int64 v32; // rbx
  __int64 v33; // rax
  __m128i v34[4]; // [rsp+50h] [rbp-48h] BYREF
  CRecalcProp *v35; // [rsp+A0h] [rbp+8h] BYREF
  struct tagQ **v36; // [rsp+A8h] [rbp+10h]

  v35 = this;
  v4 = 0;
  if ( a4 )
  {
    LODWORD(v35) = CMonitorTopology::Compare((__int64)a4, (__int64)a3, 0);
    v7 = 1;
    v8 = ((unsigned __int8)v35 & 0x10) != 0;
    operator&=(&v35, -17);
    if ( !(_DWORD)v35 )
    {
      v11 = 0;
      v12 = 0LL;
      goto LABEL_6;
    }
  }
  else
  {
    v7 = 1;
    v8 = 1;
  }
  v11 = 1;
  v13 = CalculateLogicalMonitorRect(
          v34,
          (__m128i *)((char *)a3 + 72 * *((unsigned int *)a3 + 2) + 24),
          *((_WORD *)a3 + 36 * *((unsigned int *)a3 + 2) + 28),
          (*(_DWORD *)(*((_QWORD *)a2 + 5) + 288LL) >> 8) & 0x1FF,
          *((_WORD *)a3 + 36 * *((unsigned int *)a3 + 2) + 40));
  v9 = v13->m128i_i64[0];
  v12 = (unsigned __int16)(v13->m128i_i64[1] - v13->m128i_i64[0]) | (unsigned __int64)(int)((HIDWORD(v13->m128i_i64[1]) << 16)
                                                                                          - (HIDWORD(v13->m128i_i64[0]) << 16));
LABEL_6:
  v14 = (struct tagQ **)*((_QWORD *)a2 + 2);
  v15 = *(CRecalcProp **)a2;
  v36 = v14;
  v35 = v15;
  v16 = *((_QWORD *)v14[58] + 6);
  if ( v16 )
  {
    while ( v8 || v11 )
    {
      if ( *(_DWORD *)(v16 + 96) == 9 && *(CRecalcProp **)(v16 + 16) == v15 )
      {
        if ( v11 && *(_DWORD *)(v16 + 24) == 126 )
        {
          *(_QWORD *)(v16 + 40) = v12;
          v11 = 0;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v17 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v4 = 1;
          }
          if ( v17 || v4 )
          {
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v9, v10);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v17,
              v4,
              *(void **)(UserSessionState + 70528),
              5u,
              7u,
              0x8Du,
              (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
          }
          v4 = 0;
        }
        if ( v8 && *(_DWORD *)(v16 + 24) == 26 && *(_QWORD *)(v16 + 32) == 47LL )
        {
          v8 = 0;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v19 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v4 = 1;
          }
          if ( v19 || v4 )
          {
            v20 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v9, v10);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v19,
              v4,
              *(void **)(v20 + 70528),
              5u,
              7u,
              0x8Eu,
              (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
          }
          v4 = 0;
        }
        v15 = v35;
      }
      v16 = *(_QWORD *)(v16 + 8);
      if ( !v16 )
      {
        v14 = v36;
        goto LABEL_41;
      }
    }
  }
  else
  {
LABEL_41:
    if ( v11 )
    {
      v21 = W32GetUserSessionState(v15, &WPP_RECORDER_INITIALIZED, v9, v10);
      PostEventMessageEx(
        (struct tagTHREADINFO *)v14,
        v14[58],
        9LL,
        a2,
        0x7Eu,
        *(unsigned __int16 *)(*(_QWORD *)(v21 + 21040) + 6996LL),
        v12,
        0LL);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        v4 = 1;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v25 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v25 = 0;
      }
      if ( v4 || v25 )
      {
        v26 = *(_QWORD *)a2;
        v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v22, v23, v24);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v4,
          v25,
          *(void **)(v27 + 70528),
          5u,
          7u,
          0x8Fu,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v26);
      }
    }
    if ( v8 )
    {
      PostEventMessageEx((struct tagTHREADINFO *)v14, v14[58], 9LL, a2, 0x1Au, 0x2FuLL, 0LL, 0LL);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v31 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v31 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v7 = 0;
      }
      if ( v31 || v7 )
      {
        v32 = *(_QWORD *)a2;
        v33 = W32GetUserSessionState(WPP_GLOBAL_Control, v28, v29, v30);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v31,
          v7,
          *(void **)(v33 + 70528),
          5u,
          7u,
          0x90u,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v32);
      }
    }
  }
}
