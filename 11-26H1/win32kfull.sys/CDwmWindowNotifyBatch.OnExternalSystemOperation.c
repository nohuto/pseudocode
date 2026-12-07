/*
 * XREFs of ?OnExternalSystemOperation@CDwmWindowNotifyBatch@@QEAAXXZ
 * Callers:
 *     ?SendShellNotificationsForAction@AdvancedWindowPos@@YAXPEAUtagWND@@W4State@1@1_NPEAVCDwmWindowNotifyBatch@@PEBUSystemOperationData@1@@Z
 *     ?xxxApplyActionAsync@WindowActions@@YAXPEAUtagWND@@PEAVCMonitorTopology@@U_WINDOW_ACTION@@@Z
 * Callees:
 *     ??$GetProp@VCDwmWindowNotifyBatchProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCDwmWindowNotifyBatchProp@@@Z
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall CDwmWindowNotifyBatch::OnExternalSystemOperation(
        CDwmWindowNotifyBatch *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v5; // di
  char v6; // si
  char v7; // bl
  __int64 UserSessionState; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  char v13; // si
  __int64 v14; // rbx
  __int64 v15; // rax
  char v16; // si
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // [rsp+70h] [rbp+8h] BYREF

  if ( *(_BYTE *)this )
  {
    v5 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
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
      UserSessionState = W32GetUserSessionState(this, WPP_GLOBAL_Control, a3, a4);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        *(void **)(UserSessionState + 70528),
        5u,
        4u,
        0xEu,
        &WPP_47d00eedd5133ff35b5af033d5438e83_Traceguids);
    }
    v9 = HMValidateHandleNoSecure(*((_QWORD *)this + 4), 1);
    if ( v9 )
    {
      if ( *(char *)(*(_QWORD *)(v9 + 40) + 19LL) >= 0 )
      {
        v19 = 0LL;
        if ( CWindowProp::GetProp<CDwmWindowNotifyBatchProp>(v9, &v19, v11, v12) )
        {
          ++*(_DWORD *)(v19 + 36);
        }
        else
        {
          LODWORD(v19) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 242);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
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
          v17 = *((_QWORD *)this + 4);
          v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v11, v12);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v16,
            v5,
            *(void **)(v18 + 70528),
            5u,
            4u,
            0x10u,
            &WPP_47d00eedd5133ff35b5af033d5438e83_Traceguids,
            v17);
        }
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v13 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v5 = 0;
      }
      if ( v13 || v5 )
      {
        v14 = *((_QWORD *)this + 4);
        v15 = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v11, v12);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v13,
          v5,
          *(void **)(v15 + 70528),
          5u,
          4u,
          0xFu,
          &WPP_47d00eedd5133ff35b5af033d5438e83_Traceguids,
          v14);
      }
    }
  }
}
