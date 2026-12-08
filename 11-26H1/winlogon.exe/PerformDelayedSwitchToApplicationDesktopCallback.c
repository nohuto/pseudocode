/*
 * XREFs of ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetShellStartupCompleteOrTimedOut@CSession@@QEAAXH@Z
 *     ?WLAlloc@@YAPEAX_K@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     SignalManagerSetSignal
 *     WPP_SF_
 *     WPP_SF_d
 */

void __fastcall PerformDelayedSwitchToApplicationDesktopCallback(
        PTP_CALLBACK_INSTANCE Instance,
        PVOID Context,
        PTP_WAIT Wait,
        int WaitResult)
{
  int v6; // r14d
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  _FILETIME *v8; // rcx
  __int64 v9; // rbx
  _FILETIME v10; // rcx
  __int64 v11; // r8
  unsigned __int64 v12; // rdx
  int v13; // edx
  __int64 v14; // r8
  __int64 v15; // rbx
  int v16; // ebx
  WPP_TRACE_CONTROL_BLOCK *v17; // rcx
  bool v18; // zf
  unsigned __int16 v19; // dx
  char *v20; // rax
  void *v21; // rbx
  bool v22; // zf
  NTSTATUS v23; // eax
  WPP_TRACE_CONTROL_BLOCK *v24; // rcx
  bool v25; // zf
  int v26; // ebx
  char *v27; // rax
  HANDLE ProcessHeap; // rax
  int v29; // eax
  __int128 InputBuffer; // [rsp+30h] [rbp-28h] BYREF
  __int128 v31; // [rsp+40h] [rbp-18h]
  _FILETIME SystemTimeAsFileTime; // [rsp+98h] [rbp+40h] BYREF

  v6 = *(_DWORD *)(*((_QWORD *)Context + 2) + 384LL);
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    if ( (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x41u, (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids, WaitResult);
      v7 = WPP_GLOBAL_Control;
    }
    if ( v7 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v7->Flags[0] & 0x1000) != 0 && v7->Level >= 4u )
    {
      WPP_SF_d(v7->Logger, 0x42u, (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids, v6);
    }
  }
  v8 = (_FILETIME *)(*((_QWORD *)Context + 2) + 72LL);
  if ( !*(_QWORD *)v8 )
  {
    GetSystemTimeAsFileTime(v8);
  }
  v9 = *((_QWORD *)Context + 2);
  v10 = *(_FILETIME *)(v9 + 72);
  if ( !*(_QWORD *)&v10 )
  {
    SystemTimeAsFileTime = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v10 = SystemTimeAsFileTime;
  }
  v11 = 0x7FFFFFFFLL;
  v12 = (*(_QWORD *)&v10 - *(_QWORD *)(v9 + 64)) / 0x2710uLL;
  if ( v12 <= 0x7FFFFFFF )
  {
    v11 = (unsigned int)v12;
  }
  WinSqmSetDWORD(0LL, 6407LL, v11);
  CSession::SetShellStartupCompleteOrTimedOut(*((CSession **)Context + 2), v13);
  v15 = *((_QWORD *)Context + 2);
  InputBuffer = 0LL;
  v31 = 0LL;
  if ( WaitResult )
  {
    if ( !v15 )
    {
      goto LABEL_44;
    }
    v26 = *(_DWORD *)(v15 + 88);
    if ( RtlGetActiveConsoleId() != v26 )
    {
      v17 = WPP_GLOBAL_Control;
      v18 = WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control;
      goto LABEL_19;
    }
    v27 = (char *)WLAlloc(0x36uLL);
    v21 = v27;
    if ( !v27 )
    {
      v17 = WPP_GLOBAL_Control;
      v22 = WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control;
      goto LABEL_26;
    }
    *(_DWORD *)v27 = 1;
    *(_QWORD *)(v27 + 4) = 54LL;
    *(_OWORD *)(v27 + 12) = *(_OWORD *)L"ShellStartupTimeout";
    *(_OWORD *)(v27 + 28) = *(_OWORD *)L"rtupTimeout";
    *(_QWORD *)(v27 + 42) = *(_QWORD *)L"eout";
    *((_WORD *)v27 + 25) = 0;
    DWORD2(v31) = 17;
    *(_QWORD *)&InputBuffer = v27;
    *((_QWORD *)&InputBuffer + 1) = 54LL;
    v23 = NtPowerInformation(UpdateBlackBoxRecorder, &InputBuffer, 0x20u, 0LL, 0);
    if ( v23 < 0 )
    {
      v24 = WPP_GLOBAL_Control;
      v25 = WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control;
      goto LABEL_39;
    }
LABEL_43:
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v21);
    goto LABEL_44;
  }
  if ( !v15 )
  {
LABEL_44:
    v17 = WPP_GLOBAL_Control;
    goto LABEL_45;
  }
  v16 = *(_DWORD *)(v15 + 88);
  if ( RtlGetActiveConsoleId() != v16 )
  {
    v17 = WPP_GLOBAL_Control;
    v18 = WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control;
LABEL_19:
    if ( !v18 && (v17->Flags[0] & 0x1000) != 0 && v17->Level >= 5u )
    {
      v19 = 152;
LABEL_23:
      WPP_SF_(v17->Logger, v19, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
      goto LABEL_44;
    }
    goto LABEL_45;
  }
  v20 = (char *)WLAlloc(0x40uLL);
  v21 = v20;
  if ( v20 )
  {
    *(_DWORD *)v20 = 1;
    *(_QWORD *)(v20 + 4) = 64LL;
    *(_OWORD *)(v20 + 12) = *(_OWORD *)L"ShellStartupShellStarted";
    *(_OWORD *)(v20 + 28) = *(_OWORD *)L"rtupShellStarted";
    *(_OWORD *)(v20 + 44) = *(_OWORD *)L"lStarted";
    *((_WORD *)v20 + 30) = 0;
    DWORD2(v31) = 17;
    *(_QWORD *)&InputBuffer = v20;
    *((_QWORD *)&InputBuffer + 1) = 64LL;
    v23 = NtPowerInformation(UpdateBlackBoxRecorder, &InputBuffer, 0x20u, 0LL, 0);
    if ( v23 < 0 )
    {
      v24 = WPP_GLOBAL_Control;
      v25 = WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control;
LABEL_39:
      if ( !v25 && (v24->Flags[0] & 1) != 0 && v24->Level >= 2u )
      {
        WPP_SF_d(v24->Logger, 0x9Au, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids, v23);
      }
      goto LABEL_43;
    }
    goto LABEL_43;
  }
  v17 = WPP_GLOBAL_Control;
  v22 = WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control;
LABEL_26:
  if ( !v22 && (v17->Flags[0] & 1) != 0 && v17->Level >= 2u )
  {
    v19 = 153;
    goto LABEL_23;
  }
LABEL_45:
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutomaticSignOnLockSetting>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_AutomaticSignOnLockSetting>::GetImpl'::`2'::impl,
        1u,
        v14);
    }
    v29 = WlStateMachineSetSignal(0x1Fu, 0LL);
    goto LABEL_51;
  }
  v29 = 13;
  if ( qword_1400E1430 )
  {
    v29 = SignalManagerSetSignal(
            *(PRTL_CRITICAL_SECTION *)qword_1400E1430,
            0x1Eu,
            *(_QWORD *)(*(_QWORD *)(qword_1400E1430 + 32) + 240LL),
            0LL);
LABEL_51:
    v17 = WPP_GLOBAL_Control;
  }
  if ( v29 && v17 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v17->Flags[0] & 0x20) != 0 && v17->Level >= 2u )
  {
    WPP_SF_d(v17->Logger, 0x43u, (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids, v29);
  }
  PerformPostOOBEWorkIfNecessary((struct _WLSM_GLOBAL_CONTEXT *)Context);
}
