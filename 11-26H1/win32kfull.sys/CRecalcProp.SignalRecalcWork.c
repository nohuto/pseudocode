/*
 * XREFs of ?SignalRecalcWork@CRecalcProp@@QEAAXW4SignalReason@DesktopRecalc@@@Z
 * Callers:
 *     ?BeginApplyWindowActionOld@CRecalcProp@@QEAA_NPEAUtagWND@@I@Z
 *     ?ConvertToInterceptWindow@WindowActions@@YAXPEAUtagWND@@@Z
 *     ?EndApplyWindowAction@CRecalcProp@@QEAAXPEAUtagWND@@PEBVCMonitorTopology@@_N@Z
 *     ?OnApplyWindowActionReRunRequest@CRecalcProp@@QEAA_NPEAUtagWND@@@Z
 *     ?s_OnRecalcReenabled@CRecalcProp@@SAXPEAUtagWND@@@Z
 *     ?s_OnWindowUncloak@CRecalcProp@@SAXPEAUtagWND@@@Z
 *     ?SetStateAfterProcessing@CRecalcProp@@AEAAXPEAVCMonitorTopology@@@Z
 *     ?StartRecalcForDesktop@DesktopRecalc@@YA?AURecalcSignalCounts@1@PEAUtagDESKTOP@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 *     ?xxxEndApplyWindowActionOld@CRecalcProp@@QEAAXPEAUtagWND@@PEAVCMonitorTopology@@@Z
 * Callees:
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_qds
 */

void __fastcall CRecalcProp::SignalRecalcWork(__int64 a1, int a2)
{
  __int64 v2; // rbx
  unsigned __int64 v3; // r12
  __int64 v4; // r14
  char v5; // si
  char v6; // r13
  char v7; // r15
  const char *v8; // rbp
  unsigned __int8 ThreadId; // al
  __int64 *v10; // rcx
  char v11; // di
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 UserSessionState; // rax
  char v15; // r13
  char v16; // di
  unsigned int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  char v21; // bp
  char v22; // di
  unsigned int v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  char v27; // di
  unsigned int v28; // ebx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  unsigned __int64 v32; // [rsp+28h] [rbp-60h]
  struct tagINPUT_MESSAGE_SOURCE *v33; // [rsp+38h] [rbp-50h]
  __int64 v34; // [rsp+40h] [rbp-48h]
  struct tagWND *v36; // [rsp+90h] [rbp+8h]

  v2 = a1;
  v3 = a2;
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL);
  v5 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v6 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v7 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v7 = 0;
  }
  if ( v6 || v7 )
  {
    if ( a2 )
    {
      v8 = "thread";
      if ( a2 != 1 )
      {
        v8 = "UNKNOWN";
      }
    }
    else
    {
      v8 = "window";
    }
    ThreadId = (unsigned __int8)PsGetThreadId(*(PETHREAD *)v4);
    v10 = *(__int64 **)(v2 + 16);
    v11 = ThreadId;
    v12 = *v10;
    UserSessionState = W32GetUserSessionState(v10, v13);
    WPP_RECORDER_AND_TRACE_SF_qds(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 70528),
      5u,
      v32,
      0x41u,
      (__int64)v33,
      v12,
      v11,
      v8);
    v2 = a1;
  }
  v36 = 0LL;
  v15 = 0;
  if ( (_DWORD)v3 )
  {
    if ( (unsigned int)(v3 - 1) <= 1 )
    {
      if ( _bittest64((const signed __int64 *)(v4 + 1360), 0x26u) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v16 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v5 = 0;
        }
        if ( v16 || v5 )
        {
          v17 = (unsigned int)PsGetThreadId(*(PETHREAD *)v4);
          v20 = W32GetUserSessionState(v19, v18);
          LODWORD(v34) = v17;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v16,
            v5,
            *(void **)(v20 + 70528),
            5u,
            7u,
            0x42u,
            (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
            v34);
        }
        return;
      }
      v15 = 1;
    }
  }
  else
  {
    v36 = *(struct tagWND **)(v2 + 16);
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
    v23 = (unsigned int)PsGetThreadId(*(PETHREAD *)v4);
    v26 = W32GetUserSessionState(v25, v24);
    LODWORD(v34) = v23;
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v21,
      v22,
      *(void **)(v26 + 70528),
      5u,
      7u,
      0x43u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      v34);
  }
  if ( (unsigned int)PostEventMessageEx(
                       (struct tagTHREADINFO *)v4,
                       *(struct tagQ **)(v4 + 464),
                       0x16u,
                       v36,
                       0,
                       v3,
                       0LL,
                       0LL) )
  {
    if ( v15 )
    {
      *(_QWORD *)(v4 + 1360) |= 0x4000000000uLL;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v5 = 0;
    }
    v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v28 = (unsigned int)PsGetThreadId(*(PETHREAD *)v4);
      v31 = W32GetUserSessionState(v30, v29);
      LODWORD(v34) = v28;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v5,
        v27,
        *(void **)(v31 + 70528),
        2u,
        7u,
        0x44u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v34);
    }
  }
}
