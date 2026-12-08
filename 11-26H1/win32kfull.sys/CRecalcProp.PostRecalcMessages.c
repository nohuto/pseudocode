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
  char v9; // bp
  unsigned __int64 v10; // r13
  __m128i *v11; // rax
  struct tagQ **v12; // r15
  CRecalcProp *v13; // rcx
  __int64 v14; // rbx
  char v15; // r15
  __int64 UserSessionState; // rax
  char v17; // r15
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rdx
  char v21; // bp
  __int64 v22; // rbx
  __int64 v23; // rax
  __int64 v24; // rdx
  char v25; // si
  __int64 v26; // rbx
  __int64 v27; // rax
  __m128i v28[4]; // [rsp+50h] [rbp-48h] BYREF
  CRecalcProp *v29; // [rsp+A0h] [rbp+8h] BYREF
  struct tagQ **v30; // [rsp+A8h] [rbp+10h]

  v29 = this;
  v4 = 0;
  if ( a4 )
  {
    LODWORD(v29) = CMonitorTopology::Compare((__int64)a4, (__int64)a3, 0);
    v7 = 1;
    v8 = ((unsigned __int8)v29 & 0x10) != 0;
    operator&=(&v29, -17);
    if ( !(_DWORD)v29 )
    {
      v9 = 0;
      v10 = 0LL;
      goto LABEL_6;
    }
  }
  else
  {
    v7 = 1;
    v8 = 1;
  }
  v9 = 1;
  v11 = CalculateLogicalMonitorRect(
          v28,
          (__m128i *)((char *)a3 + 72 * *((unsigned int *)a3 + 2) + 24),
          *((_WORD *)a3 + 36 * *((unsigned int *)a3 + 2) + 28),
          (*(_DWORD *)(*((_QWORD *)a2 + 5) + 288LL) >> 8) & 0x1FF,
          *((_WORD *)a3 + 36 * *((unsigned int *)a3 + 2) + 40));
  v10 = (unsigned __int16)(v11->m128i_i64[1] - v11->m128i_i64[0]) | (unsigned __int64)(int)((HIDWORD(v11->m128i_i64[1]) << 16)
                                                                                          - (HIDWORD(v11->m128i_i64[0]) << 16));
LABEL_6:
  v12 = (struct tagQ **)*((_QWORD *)a2 + 2);
  v13 = *(CRecalcProp **)a2;
  v30 = v12;
  v29 = v13;
  v14 = *((_QWORD *)v12[58] + 6);
  if ( v14 )
  {
    while ( v8 || v9 )
    {
      if ( *(_DWORD *)(v14 + 96) == 9 && *(CRecalcProp **)(v14 + 16) == v13 )
      {
        if ( v9 && *(_DWORD *)(v14 + 24) == 126 )
        {
          *(_QWORD *)(v14 + 40) = v10;
          v9 = 0;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v15 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v4 = 1;
          }
          if ( v15 || v4 )
          {
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v15,
              v4,
              *(void **)(UserSessionState + 70528),
              5u,
              7u,
              0x8Du,
              (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
          }
          v4 = 0;
        }
        if ( v8 && *(_DWORD *)(v14 + 24) == 26 && *(_QWORD *)(v14 + 32) == 47LL )
        {
          v8 = 0;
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
            v18 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v17,
              v4,
              *(void **)(v18 + 70528),
              5u,
              7u,
              0x8Eu,
              (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
          }
          v4 = 0;
        }
        v13 = v29;
      }
      v14 = *(_QWORD *)(v14 + 8);
      if ( !v14 )
      {
        v12 = v30;
        goto LABEL_41;
      }
    }
  }
  else
  {
LABEL_41:
    if ( v9 )
    {
      v19 = W32GetUserSessionState(v13, &WPP_RECORDER_INITIALIZED);
      PostEventMessageEx(
        (struct tagTHREADINFO *)v12,
        v12[58],
        9u,
        a2,
        0x7Eu,
        *(unsigned __int16 *)(*(_QWORD *)(v19 + 21040) + 6996LL),
        v10,
        0LL);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        v4 = 1;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v21 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v21 = 0;
      }
      if ( v4 || v21 )
      {
        v22 = *(_QWORD *)a2;
        v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v4,
          v21,
          *(void **)(v23 + 70528),
          5u,
          7u,
          0x8Fu,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v22);
      }
    }
    if ( v8 )
    {
      PostEventMessageEx((struct tagTHREADINFO *)v12, v12[58], 9u, a2, 0x1Au, 0x2FuLL, 0LL, 0LL);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v25 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v25 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v7 = 0;
      }
      if ( v25 || v7 )
      {
        v26 = *(_QWORD *)a2;
        v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v25,
          v7,
          *(void **)(v27 + 70528),
          5u,
          7u,
          0x90u,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v26);
      }
    }
  }
}
