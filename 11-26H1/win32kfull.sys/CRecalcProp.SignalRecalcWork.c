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
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 UserSessionState; // rax
  char v17; // r13
  char v18; // di
  unsigned int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rax
  char v25; // bp
  char v26; // di
  unsigned int v27; // ebx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rax
  char v33; // di
  unsigned int v34; // ebx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rax
  unsigned __int64 v40; // [rsp+28h] [rbp-60h]
  struct tagINPUT_MESSAGE_SOURCE *v41; // [rsp+38h] [rbp-50h]
  __int64 v42; // [rsp+40h] [rbp-48h]
  struct tagWND *v44; // [rsp+90h] [rbp+8h]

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
    UserSessionState = W32GetUserSessionState(v10, v13, v14, v15);
    WPP_RECORDER_AND_TRACE_SF_qds(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 70528),
      5u,
      v40,
      0x41u,
      (__int64)v41,
      v12,
      v11,
      v8);
    v2 = a1;
  }
  v44 = 0LL;
  v17 = 0;
  if ( (_DWORD)v3 )
  {
    if ( (unsigned int)(v3 - 1) <= 1 )
    {
      if ( _bittest64((const signed __int64 *)(v4 + 1360), 0x26u) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v18 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v5 = 0;
        }
        if ( v18 || v5 )
        {
          v19 = (unsigned int)PsGetThreadId(*(PETHREAD *)v4);
          v24 = W32GetUserSessionState(v21, v20, v22, v23);
          LODWORD(v42) = v19;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v18,
            v5,
            *(void **)(v24 + 70528),
            5u,
            7u,
            0x42u,
            (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
            v42);
        }
        return;
      }
      v17 = 1;
    }
  }
  else
  {
    v44 = *(struct tagWND **)(v2 + 16);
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
    v27 = (unsigned int)PsGetThreadId(*(PETHREAD *)v4);
    v32 = W32GetUserSessionState(v29, v28, v30, v31);
    LODWORD(v42) = v27;
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v25,
      v26,
      *(void **)(v32 + 70528),
      5u,
      7u,
      0x43u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      v42);
  }
  if ( (unsigned int)PostEventMessageEx(
                       (struct tagTHREADINFO *)v4,
                       *(struct tagQ **)(v4 + 464),
                       22LL,
                       v44,
                       0,
                       v3,
                       0LL,
                       0LL) )
  {
    if ( v17 )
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
    v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v34 = (unsigned int)PsGetThreadId(*(PETHREAD *)v4);
      v39 = W32GetUserSessionState(v36, v35, v37, v38);
      LODWORD(v42) = v34;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v5,
        v33,
        *(void **)(v39 + 70528),
        2u,
        7u,
        0x44u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v42);
    }
  }
}
