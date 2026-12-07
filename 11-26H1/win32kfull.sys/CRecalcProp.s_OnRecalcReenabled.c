/*
 * XREFs of ?s_OnRecalcReenabled@CRecalcProp@@SAXPEAUtagWND@@@Z
 * Callers:
 *     ?SuppressWindowDisplayChangeWorker@DesktopRecalc@@YAXPEAUtagWND@@_N@Z
 * Callees:
 *     ??1CCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?GetCurrent@CTopologyManager@@SAPEAVCMonitorTopology@@XZ
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?PostMessagesForRecalcDisabledWindows@CRecalcProp@@AEAAXPEAUtagWND@@PEBVCMonitorTopology@@@Z
 *     ?PostRecalcMessages@CRecalcProp@@AEAAXPEAUtagWND@@PEBVCMonitorTopology@@1@Z
 *     ?ShouldDeferRecalc@CRecalcState@@QEBA_NPEBUtagWND@@W4ShouldDeferRecalcOption@1@@Z
 *     ?SignalRecalcWork@CRecalcProp@@QEAAXW4SignalReason@DesktopRecalc@@@Z
 *     Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall CRecalcProp::s_OnRecalcReenabled(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  ULONG v5; // edx
  struct CRecalcProp *RecalcProperty; // rdi
  __int64 v7; // r8
  __int64 v8; // r9
  char v9; // bp
  char v10; // r14
  __int64 v11; // rbx
  __int64 UserSessionState; // rax
  __int64 v13; // rbp
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  CMonitorTopology *Current; // rbx
  CRecalcProp *v19; // rcx
  CMonitorTopology *v20; // [rsp+78h] [rbp+10h] BYREF

  RecalcProperty = CRecalcProp::GetRecalcProperty(a1, a2, a3, a4);
  v9 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v5 = WPP_GLOBAL_Control->Flags[0];
    if ( (v5 & 0x40) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v9 = 1;
    }
  }
  v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v11 = *(_QWORD *)a1;
    UserSessionState = W32GetUserSessionState((unsigned int)&WPP_GLOBAL_Control, v5, v7);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 70528),
      4u,
      7u,
      0x75u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      v11);
  }
  if ( RecalcProperty )
  {
    if ( *((_DWORD *)RecalcProperty + 6) == 2 )
    {
      v13 = *((_QWORD *)RecalcProperty + 4);
      if ( !CRecalcState::ShouldDeferRecalc(v13, (__int64)a1, 0LL, v8) )
      {
        CRecalcProp::SignalRecalcWork((__int64)RecalcProperty, 0);
        Current = CTopologyManager::GetCurrent(v15, v14, v16, v17);
        v20 = Current;
        if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
        {
          CRecalcProp::PostRecalcMessages(v19, a1, Current, *(const struct CMonitorTopology **)(v13 + 16));
        }
        else
        {
          CRecalcProp::PostMessagesForRecalcDisabledWindows(RecalcProperty, a1, Current);
        }
        CCurrentMonitorTopologyPtr::~CCurrentMonitorTopologyPtr(&v20);
      }
    }
  }
}
