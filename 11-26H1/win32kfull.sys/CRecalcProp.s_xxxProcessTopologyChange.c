/*
 * XREFs of ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 * Callers:
 *     ?s_xxxOnWindowBecomingVisible@CRecalcProp@@SAXPEAUtagWND@@PEAUtagWINDOWPOS@@@Z
 *     ?s_xxxOnWindowRestoreFromMinimized@CRecalcProp@@SA_NPEAUtagWND@@_N@Z
 *     ?s_xxxOnWindowRestoreFromMinimizedOld@CRecalcProp@@SA_NPEAUtagWND@@_NPEA_NPEAKPEAUtagRECT@@@Z
 *     ?s_xxxProcessRecalcSignal@CRecalcProp@@SAXW4SignalReason@DesktopRecalc@@PEAUHWND__@@@Z
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ?FindRestorableRecalcState@CRecalcProp@@AEAAPEAVCRecalcState@@XZ
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?GetResultString@CRecalcContext@@QEAAPEBDXZ
 *     ?HandleDesktopRecalcForWindow@DesktopRecalc@InputTraceLogging@@SAXQEAUHWND__@@PEBDII@Z
 *     ?IsPendingAndEquivalentMonitorSet@CRecalcState@@QEAA_NPEBUtagWND@@@Z
 *     ?IsWindowEligibleForRecalc@CRecalcProp@@CA_NPEBUtagWND@@@Z
 *     ?PruneRecalcStateList@CRecalcProp@@AEAAXPEAVCRecalcState@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RemoveRecalcProperty@CRecalcProp@@CAXPEAUtagWND@@@Z
 *     ?ShouldDeferRecalc@CRecalcState@@QEBA_NPEBUtagWND@@W4ShouldDeferRecalcOption@1@@Z
 *     ?xxxProcessPendingRecalcState@CRecalcProp@@AEAAXPEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 *     ?xxxProcessPendingRecalcStateOld@CRecalcProp@@AEAAXPEAUtagWND@@PEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 *     Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall CRecalcProp::s_xxxProcessTopologyChange(HWND a1, struct CRecalcContext *a2)
{
  char v3; // bp
  bool v4; // r13
  __int64 v5; // rdi
  __int64 v6; // rdx
  int v7; // eax
  struct CRecalcProp *RecalcProperty; // rax
  struct CRecalcProp *v9; // rbx
  bool IsPendingAndEquivalentMonitorSet; // al
  int v11; // ecx
  char v12; // r12
  struct CRecalcState *RestorableRecalcState; // r15
  int v14; // r14d
  char ShouldDeferRecalc; // al
  char v16; // r14
  __int64 v17; // rdx
  __int64 v18; // rcx
  struct tagTHREADINFO *v19; // rax
  __int64 UserSessionState; // rax
  __int64 v21; // rdx
  __int64 v22; // rdx
  char v23; // si
  HWND v24; // rbx
  __int64 v25; // rax
  const char *ResultString; // rax
  ULONG_PTR BugCheckParameter3[9]; // [rsp+50h] [rbp-48h] BYREF
  char v29; // [rsp+B0h] [rbp+18h]

  v3 = 1;
  v4 = 0;
  v5 = HMValidateHandleNoSecure((int)a1, 1);
  if ( !v5 )
  {
    return;
  }
  if ( *(struct tagTHREADINFO **)(v5 + 16) != PtiCurrent() )
  {
    v7 = *((_DWORD *)a2 + 8);
    if ( v7 != 3 && v7 != 4 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4097);
    }
  }
  RecalcProperty = CRecalcProp::GetRecalcProperty((const struct tagWND *)v5, v6);
  v9 = RecalcProperty;
  if ( !RecalcProperty || !*((_QWORD *)RecalcProperty + 4) || *((_QWORD *)RecalcProperty + 6) )
  {
    return;
  }
  if ( *((_DWORD *)RecalcProperty + 6) != 2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4108);
  }
  IsPendingAndEquivalentMonitorSet = CRecalcState::IsPendingAndEquivalentMonitorSet(
                                       *((CRecalcState **)v9 + 4),
                                       *((const struct tagWND **)v9 + 2));
  v11 = *((_DWORD *)a2 + 8);
  v12 = IsPendingAndEquivalentMonitorSet;
  RestorableRecalcState = 0LL;
  v14 = 0;
  if ( v11 == 3 )
  {
    v14 = 1;
  }
  else if ( v11 == 4 )
  {
    v14 = 3;
  }
  else if ( !IsPendingAndEquivalentMonitorSet )
  {
    RestorableRecalcState = CRecalcProp::FindRestorableRecalcState((const struct tagWND **)v9);
    if ( RestorableRecalcState )
    {
      v14 = (*(_BYTE *)(*(_QWORD *)(v5 + 40) + 31LL) & 0x20) != 0;
    }
  }
  if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
  {
    v4 = !CRecalcProp::IsWindowEligibleForRecalc((const struct tagWND *)v5);
  }
  ShouldDeferRecalc = CRecalcState::ShouldDeferRecalc(*((_QWORD *)v9 + 4), v5, v14);
  v16 = 0;
  if ( ShouldDeferRecalc )
  {
    *(_DWORD *)a2 = 1;
    if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
    {
      *((_DWORD *)a2 + 3) = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v18, v17) + 21040) + 7500LL);
      *((_DWORD *)a2 + 4) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v9 + 4) + 16LL) + 12LL);
    }
  }
  else
  {
    v19 = PtiCurrent();
    Win32HM_LockIntoThread<1>((__int64)v19, v5, (__int64 *)BugCheckParameter3);
    if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v4 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
        {
          v16 = WPP_GLOBAL_Control->Level >= 4u;
        }
        v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v16,
            v29,
            *(void **)(UserSessionState + 70528),
            4u,
            7u,
            0x7Eu,
            (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
            a1);
        }
        *(_DWORD *)a2 = 2;
      }
      else
      {
        CRecalcProp::xxxProcessPendingRecalcState(v9, RestorableRecalcState, v12, a2);
      }
    }
    else
    {
      CRecalcProp::xxxProcessPendingRecalcStateOld(
        (struct CMonitorTopology **)v9,
        (struct tagTHREADINFO **)v5,
        RestorableRecalcState,
        v12,
        a2);
    }
    if ( v12 )
    {
      RestorableRecalcState = (struct CRecalcState *)*((_QWORD *)v9 + 5);
    }
    CRecalcProp::PruneRecalcStateList((const struct tagWND **)v9, RestorableRecalcState);
    if ( !Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v21) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v23 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v23 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v3 = 0;
      }
      if ( v23 || v3 )
      {
        v24 = *(HWND *)v5;
        v25 = W32GetUserSessionState(WPP_GLOBAL_Control, v22);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v23,
          v3,
          *(void **)(v25 + 70528),
          5u,
          7u,
          0x7Fu,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v24);
      }
      Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v22);
      return;
    }
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v22);
  }
  ResultString = CRecalcContext::GetResultString(a2);
  InputTraceLogging::DesktopRecalc::HandleDesktopRecalcForWindow(*(HWND *)v5, ResultString);
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( CRecalcProp::IsWindowEligibleForRecalc((const struct tagWND *)v5) )
    {
      goto LABEL_53;
    }
LABEL_56:
    CRecalcProp::RemoveRecalcProperty((struct tagWND *)v5);
    return;
  }
  if ( v4 )
  {
    goto LABEL_56;
  }
LABEL_53:
  if ( !*((_QWORD *)v9 + 4) && !*((_QWORD *)v9 + 5) && !*((_QWORD *)v9 + 10) )
  {
    goto LABEL_56;
  }
}
