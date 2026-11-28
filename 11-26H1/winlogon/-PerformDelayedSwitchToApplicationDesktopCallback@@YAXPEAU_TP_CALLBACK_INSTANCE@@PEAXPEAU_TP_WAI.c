/*
 * XREFs of ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x140015570
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400133E0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     SignalManagerSetSignal @ 0x140013410 (SignalManagerSetSignal.c)
 *     ?SetShellStartupCompleteOrTimedOut@CSession@@QEAAXH@Z @ 0x140015948 (-SetShellStartupCompleteOrTimedOut@CSession@@QEAAXH@Z.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400159D0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x14002A5C0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@@details@wil@.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 */

void __fastcall PerformDelayedSwitchToApplicationDesktopCallback(
        PTP_CALLBACK_INSTANCE a1,
        PVOID a2,
        PTP_WAIT a3,
        __int64 a4)
{
  int v4; // esi
  unsigned int v6; // r14d
  CMachine *v7; // rcx
  _FILETIME *v8; // rcx
  int v9; // edx
  __int64 v10; // rdx
  __int64 v11; // rbx
  int v12; // ebx
  CMachine *v13; // rcx
  bool v14; // zf
  __int64 v15; // rdx
  char *v16; // rax
  void *v17; // rbx
  bool v18; // zf
  NTSTATUS v19; // eax
  CMachine *v20; // rcx
  bool v21; // zf
  int v22; // ebx
  char *v23; // rax
  HANDLE ProcessHeap; // rax
  unsigned int v25; // eax
  __int128 InputBuffer; // [rsp+30h] [rbp-28h] BYREF
  __int128 v27; // [rsp+40h] [rbp-18h]
  _FILETIME SystemTimeAsFileTime; // [rsp+98h] [rbp+40h] BYREF

  v4 = a4;
  v6 = *(_DWORD *)(*((_QWORD *)a2 + 2) + 384LL);
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 65LL, &WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids, a4);
      v7 = WPP_GLOBAL_Control;
    }
    if ( v7 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x1000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
      WPP_SF_d(*((_QWORD *)v7 + 2), 66LL, &WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids, v6);
  }
  v8 = (_FILETIME *)(*((_QWORD *)a2 + 2) + 72LL);
  if ( !*(_QWORD *)v8 )
    GetSystemTimeAsFileTime(v8);
  if ( !*(_QWORD *)(*((_QWORD *)a2 + 2) + 72LL) )
  {
    SystemTimeAsFileTime = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  }
  WinSqmSetDWORD(0LL, 6407LL);
  CSession::SetShellStartupCompleteOrTimedOut(*((CSession **)a2 + 2), v9);
  v11 = *((_QWORD *)a2 + 2);
  InputBuffer = 0LL;
  v27 = 0LL;
  if ( v4 )
  {
    if ( !v11 )
      goto LABEL_42;
    v22 = *(_DWORD *)(v11 + 88);
    if ( RtlGetActiveConsoleId() != v22 )
    {
      v13 = WPP_GLOBAL_Control;
      v14 = WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control;
      goto LABEL_17;
    }
    v23 = (char *)WLAlloc(0x36uLL);
    v17 = v23;
    if ( !v23 )
    {
      v13 = WPP_GLOBAL_Control;
      v18 = WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control;
      goto LABEL_24;
    }
    *(_DWORD *)v23 = 1;
    *(_QWORD *)(v23 + 4) = 54LL;
    *(_OWORD *)(v23 + 12) = *(_OWORD *)L"ShellStartupTimeout";
    *(_OWORD *)(v23 + 28) = *(_OWORD *)L"rtupTimeout";
    *(_QWORD *)(v23 + 42) = *(_QWORD *)L"eout";
    *((_WORD *)v23 + 25) = 0;
    DWORD2(v27) = 17;
    *(_QWORD *)&InputBuffer = v23;
    *((_QWORD *)&InputBuffer + 1) = 54LL;
    v19 = NtPowerInformation(UpdateBlackBoxRecorder, &InputBuffer, 0x20u, 0LL, 0);
    if ( v19 < 0 )
    {
      v20 = WPP_GLOBAL_Control;
      v21 = WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control;
      goto LABEL_37;
    }
LABEL_41:
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v17);
    goto LABEL_42;
  }
  if ( !v11 )
  {
LABEL_42:
    v13 = WPP_GLOBAL_Control;
    goto LABEL_43;
  }
  v12 = *(_DWORD *)(v11 + 88);
  if ( RtlGetActiveConsoleId() != v12 )
  {
    v13 = WPP_GLOBAL_Control;
    v14 = WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control;
LABEL_17:
    if ( !v14 && (*((_DWORD *)v13 + 7) & 0x1000) != 0 && *((_BYTE *)v13 + 25) >= 5u )
    {
      v15 = 152LL;
LABEL_21:
      WPP_SF_(*((_QWORD *)v13 + 2), v15, &WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
      goto LABEL_42;
    }
    goto LABEL_43;
  }
  v16 = (char *)WLAlloc(0x40uLL);
  v17 = v16;
  if ( v16 )
  {
    *(_DWORD *)v16 = 1;
    *(_QWORD *)(v16 + 4) = 64LL;
    *(_OWORD *)(v16 + 12) = *(_OWORD *)L"ShellStartupShellStarted";
    *(_OWORD *)(v16 + 28) = *(_OWORD *)L"rtupShellStarted";
    *(_OWORD *)(v16 + 44) = *(_OWORD *)L"lStarted";
    *((_WORD *)v16 + 30) = 0;
    DWORD2(v27) = 17;
    *(_QWORD *)&InputBuffer = v16;
    *((_QWORD *)&InputBuffer + 1) = 64LL;
    v19 = NtPowerInformation(UpdateBlackBoxRecorder, &InputBuffer, 0x20u, 0LL, 0);
    if ( v19 < 0 )
    {
      v20 = WPP_GLOBAL_Control;
      v21 = WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control;
LABEL_37:
      if ( !v21 && (*((_BYTE *)v20 + 28) & 1) != 0 && *((_BYTE *)v20 + 25) >= 2u )
        WPP_SF_d(*((_QWORD *)v20 + 2), 154LL, &WPP_3b1d871aa478334b34922e6f932732a1_Traceguids, (unsigned int)v19);
      goto LABEL_41;
    }
    goto LABEL_41;
  }
  v13 = WPP_GLOBAL_Control;
  v18 = WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control;
LABEL_24:
  if ( !v18 && (*((_BYTE *)v13 + 28) & 1) != 0 && *((_BYTE *)v13 + 25) >= 2u )
  {
    v15 = 153LL;
    goto LABEL_21;
  }
LABEL_43:
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      LOBYTE(v10) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutomaticSignOnLockSetting>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_AutomaticSignOnLockSetting>::GetImpl'::`2'::impl,
        v10);
    }
    v25 = WlStateMachineSetSignal(31LL, 0LL);
    goto LABEL_49;
  }
  v25 = 13;
  if ( qword_1400E1430 )
  {
    v25 = SignalManagerSetSignal(
            *(PRTL_CRITICAL_SECTION *)qword_1400E1430,
            0x1Eu,
            *(_QWORD *)(*(_QWORD *)(qword_1400E1430 + 32) + 240LL),
            0LL);
LABEL_49:
    v13 = WPP_GLOBAL_Control;
  }
  if ( v25 && v13 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 0x20) != 0 && *((_BYTE *)v13 + 25) >= 2u )
    WPP_SF_d(*((_QWORD *)v13 + 2), 67LL, &WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids, v25);
  PerformPostOOBEWorkIfNecessary((struct _WLSM_GLOBAL_CONTEXT *)a2);
}
