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
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // eax
  struct CRecalcProp *RecalcProperty; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  struct CRecalcProp *v13; // rbx
  bool IsPendingAndEquivalentMonitorSet; // al
  int v15; // ecx
  char v16; // r12
  struct CRecalcState *RestorableRecalcState; // r15
  unsigned int v18; // r14d
  __int64 v19; // r9
  char ShouldDeferRecalc; // al
  char v21; // r14
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  struct tagTHREADINFO *v26; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v28; // r9
  unsigned int *v29; // r8
  __int64 UserSessionState; // rax
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  char v35; // si
  HWND v36; // rbx
  __int64 v37; // rax
  const char *ResultString; // rax
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // r9
  ULONG_PTR BugCheckParameter3[9]; // [rsp+50h] [rbp-48h] BYREF
  char v44; // [rsp+B0h] [rbp+18h]

  v3 = 1;
  v4 = 0;
  v5 = HMValidateHandleNoSecure((int)a1, 1);
  if ( !v5 )
  {
    return;
  }
  if ( *(struct tagTHREADINFO **)(v5 + 16) != PtiCurrent() )
  {
    v9 = *((_DWORD *)a2 + 8);
    if ( v9 != 3 && v9 != 4 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4097);
    }
  }
  RecalcProperty = CRecalcProp::GetRecalcProperty((const struct tagWND *)v5, v6, v7, v8);
  v13 = RecalcProperty;
  if ( !RecalcProperty || !*((_QWORD *)RecalcProperty + 4) || *((_QWORD *)RecalcProperty + 6) )
  {
    return;
  }
  if ( *((_DWORD *)RecalcProperty + 6) != 2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4108);
  }
  IsPendingAndEquivalentMonitorSet = CRecalcState::IsPendingAndEquivalentMonitorSet(
                                       *((CRecalcState **)v13 + 4),
                                       *((const struct tagWND **)v13 + 2),
                                       v11,
                                       v12);
  v15 = *((_DWORD *)a2 + 8);
  v16 = IsPendingAndEquivalentMonitorSet;
  RestorableRecalcState = 0LL;
  v18 = 0;
  if ( v15 == 3 )
  {
    v18 = 1;
  }
  else if ( v15 == 4 )
  {
    v18 = 3;
  }
  else if ( !IsPendingAndEquivalentMonitorSet )
  {
    RestorableRecalcState = CRecalcProp::FindRestorableRecalcState((const struct tagWND **)v13);
    if ( RestorableRecalcState )
    {
      v18 = (*(_BYTE *)(*(_QWORD *)(v5 + 40) + 31LL) & 0x20) != 0;
    }
  }
  if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
  {
    v4 = !CRecalcProp::IsWindowEligibleForRecalc((const struct tagWND *)v5);
  }
  ShouldDeferRecalc = CRecalcState::ShouldDeferRecalc(*((_QWORD *)v13 + 4), v5, v18, v19);
  v21 = 0;
  if ( ShouldDeferRecalc )
  {
    *(_DWORD *)a2 = 1;
    if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
    {
      *((_DWORD *)a2 + 3) = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v23, v22, v24, v25) + 21040) + 7500LL);
      *((_DWORD *)a2 + 4) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 4) + 16LL) + 12LL);
    }
  }
  else
  {
    v26 = PtiCurrent();
    Win32HM_LockIntoThread<1>((__int64)v26, v5, (__int64 *)BugCheckParameter3);
    IsEnabledDeviceUsageNoInline = Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline();
    v29 = &WPP_RECORDER_INITIALIZED;
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( v4 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
        {
          v21 = WPP_GLOBAL_Control->Level >= 4u;
        }
        v44 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(
                               WPP_GLOBAL_Control,
                               &WPP_GLOBAL_Control,
                               &WPP_RECORDER_INITIALIZED,
                               v28);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v21,
            v44,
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
        CRecalcProp::xxxProcessPendingRecalcState(v13, RestorableRecalcState, v16, a2);
      }
    }
    else
    {
      CRecalcProp::xxxProcessPendingRecalcStateOld(
        (struct CMonitorTopology **)v13,
        (struct tagTHREADINFO **)v5,
        RestorableRecalcState,
        v16,
        a2);
    }
    if ( v16 )
    {
      RestorableRecalcState = (struct CRecalcState *)*((_QWORD *)v13 + 5);
    }
    CRecalcProp::PruneRecalcStateList((const struct tagWND **)v13, RestorableRecalcState, (__int64)v29, v28);
    if ( !Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v31) )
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
        v3 = 0;
      }
      if ( v35 || v3 )
      {
        v36 = *(HWND *)v5;
        v37 = W32GetUserSessionState(WPP_GLOBAL_Control, v32, v33, v34);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v35,
          v3,
          *(void **)(v37 + 70528),
          5u,
          7u,
          0x7Fu,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v36);
      }
      Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v32);
      return;
    }
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v32);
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
    CRecalcProp::RemoveRecalcProperty((struct tagWND *)v5, v39, v40, v41);
    return;
  }
  if ( v4 )
  {
    goto LABEL_56;
  }
LABEL_53:
  if ( !*((_QWORD *)v13 + 4) && !*((_QWORD *)v13 + 5) && !*((_QWORD *)v13 + 10) )
  {
    goto LABEL_56;
  }
}
