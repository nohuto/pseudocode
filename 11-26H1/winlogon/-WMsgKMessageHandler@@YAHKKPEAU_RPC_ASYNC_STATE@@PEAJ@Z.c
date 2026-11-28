/*
 * XREFs of ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14009A8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?WMsgDisplayOffHandler@@YAXH@Z @ 0x14000CE10 (-WMsgDisplayOffHandler@@YAXH@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400133E0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?UnlockWindowStationAndStartAccessibilityApps@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140029FAC (-UnlockWindowStationAndStartAccessibilityApps@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002BE10 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     LaunchUmfdHostWithVirtualAccount @ 0x14002F720 (LaunchUmfdHostWithVirtualAccount.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140032480 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x1400366B0 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14003768C (-WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?IsShellRequiredInSession@CSession@@QEAAHXZ @ 0x14003C7D4 (-IsShellRequiredInSession@CSession@@QEAAHXZ.c)
 *     ?AsyncLogoffSupportIsLogoffInProgress@@YAHXZ @ 0x140040E50 (-AsyncLogoffSupportIsLogoffInProgress@@YAHXZ.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400450F8 (-IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14004B700 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?HandleTraceCollectorHotKey@CTraceCollector@@QEAAXPEAX@Z @ 0x14004E8E0 (-HandleTraceCollectorHotKey@CTraceCollector@@QEAAXPEAX@Z.c)
 *     IsDwmpStartWinlogonMouseThreadPresent @ 0x140059220 (IsDwmpStartWinlogonMouseThreadPresent.c)
 *     ?WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14005DFE0 (-WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ @ 0x14006523C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@detail.c)
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x14008778C (-IsDwmRequiredInSession@CSession@@QEAAHXZ.c)
 *     ??$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z @ 0x14008FDB0 (--$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z.c)
 *     ??$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z @ 0x14008FE70 (--$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z.c)
 *     WPP_SF_llq @ 0x14009B8FC (WPP_SF_llq.c)
 */

__int64 __fastcall WMsgKMessageHandler(unsigned int a1, unsigned int a2, struct _RPC_ASYNC_STATE *a3, int *a4)
{
  unsigned __int64 v5; // rbx
  unsigned int v8; // ecx
  __int64 v9; // rcx
  struct _StateMachineSignalData *v10; // rdx
  unsigned int v11; // edx
  CSession *v12; // rcx
  const unsigned __int16 *v13; // rdx
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // r9
  unsigned int v16; // edi
  CMachine *v18; // rcx
  unsigned __int16 v19; // dx
  int v20; // r9d
  CMachine *v21; // rcx
  unsigned __int16 v22; // dx
  int v23; // eax
  int v24; // eax
  CMachine *v25; // rcx
  unsigned __int16 v26; // dx
  int v27; // r9d
  const EVENT_DESCRIPTOR *v28; // rcx
  int v29; // esi
  int v30; // ebx
  int v31; // ebx
  __int128 v32; // [rsp+30h] [rbp-20h] BYREF
  __int64 v33; // [rsp+40h] [rbp-10h]
  int v34; // [rsp+90h] [rbp+40h] BYREF
  int SessionProcess; // [rsp+A8h] [rbp+58h] BYREF

  v5 = a2;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_llq(*((_QWORD *)WPP_GLOBAL_Control + 2), 53LL, a3, a1, a2, a3);
  }
  v8 = 1029;
  *a4 = 0;
  if ( a1 <= 0x405 )
  {
    if ( a1 != 1029 )
    {
      if ( a1 != 1 )
      {
        switch ( a1 )
        {
          case 0x100u:
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x46u,
                (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
            }
            *a4 = 0;
            return 1LL;
          case 0x400u:
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x47u,
                (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids,
                v5);
            }
            if ( ((*((_DWORD *)qword_1400E08B0 + 37) - 1) & 0xFFFFFFFD) != 0
              && (!wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
               || *((_DWORD *)qword_1400E08B0 + 37) != 4) )
            {
              v16 = 2;
              if ( CSession::IsBoundToConsole(qword_1400E08B0) )
                v16 = v5;
              if ( v16 == 3 )
              {
                if ( !(unsigned int)IsLockScreenSlideshowAutoLockDisabled(
                                      (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext,
                                      v13,
                                      v14,
                                      v15)
                  && qword_1400E08C0 )
                {
                  WMsgDisplayOffHandler((struct _WLSM_GLOBAL_CONTEXT *)1);
                }
              }
              else
              {
                WlInactivityTimeoutHandler((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v16);
              }
            }
            return 1LL;
          case 0x401u:
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x48u,
                (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids,
                v5);
            }
            if ( (unsigned int)AsyncLogoffSupportIsLogoffInProgress() )
            {
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x4Au,
                  (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
              }
            }
            else if ( CSession::IsShellRequiredInSession(v12) )
            {
              RecordBlackboxInfo(L"ShellRestart", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
              WlStateMachineSetSignal(10LL, 0LL);
            }
            else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                   && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                   && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x49u,
                (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids,
                *((_DWORD *)qword_1400E08B0 + 22));
            }
            if ( (_DWORD)v5 )
              CloseHandle((HANDLE)v5);
            return 1LL;
          case 0x402u:
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x45u,
                (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
            }
            v11 = v5;
            goto LABEL_40;
        }
        if ( a1 != 1027 )
        {
          if ( a1 == 1028 )
          {
            switch ( (_DWORD)v5 )
            {
              case 4:
                v32 = 0LL;
                v33 = 0LL;
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                {
                  WPP_SF_(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x39u,
                    (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
                }
                *((_QWORD *)&v32 + 1) = 0x200000000LL;
                v9 = 44LL;
                goto LABEL_20;
              case 5:
                v32 = 0LL;
                v33 = 0LL;
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                {
                  WPP_SF_(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x3Au,
                    (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
                }
                WLEventWrite(&WLEvt_HotKeyLockDesktopInvoked_Info);
                v9 = 13LL;
                DWORD2(v32) = 1;
                goto LABEL_20;
              case 0xF:
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                {
                  WPP_SF_(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x3Bu,
                    (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
                }
                CTraceCollector::HandleTraceCollectorHotKey(qword_1400E08B8, &xGlobalContext);
                return 1LL;
              case 6:
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                {
                  WPP_SF_(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x3Cu,
                    (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
                }
                v11 = -1;
                break;
              case 7:
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                {
                  WPP_SF_(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x3Du,
                    (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
                }
                v11 = -3;
                break;
              case 8:
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                {
                  WPP_SF_(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x3Eu,
                    (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
                }
                v11 = -4;
                break;
              case 9:
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                {
                  WPP_SF_(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x3Fu,
                    (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
                }
                v11 = -5;
                break;
              case 0xB:
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                {
                  WPP_SF_(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x40u,
                    (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
                }
                v11 = -7;
                break;
              case 0:
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                {
                  WPP_SF_(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x41u,
                    (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
                }
                if ( (unsigned int)(*((_DWORD *)qword_1400E08B0 + 37) - 1) <= 2
                  || wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
                  && *((_DWORD *)qword_1400E08B0 + 37) == 4 )
                {
                  return 1LL;
                }
                v10 = 0LL;
                v9 = 3LL;
                goto LABEL_21;
              case 0xC:
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                {
                  WPP_SF_(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x42u,
                    (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
                }
                v11 = -8;
                break;
              case 0xD:
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                {
                  WPP_SF_(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x43u,
                    (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
                }
                v11 = -9;
                break;
              default:
                if ( (_DWORD)v5 == 14
                  && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                {
                  WPP_SF_(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x44u,
                    (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
                }
                return 1LL;
            }
LABEL_40:
            WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v11);
            return 1LL;
          }
          goto LABEL_141;
        }
      }
      v8 = a1;
    }
    return WMsgMessageHandler(v8, v5, a3, a4);
  }
  switch ( a1 )
  {
    case 0x407u:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Au, (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
      }
      UnlockWindowStationAndStartAccessibilityApps((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      return 1LL;
    case 0x409u:
      LaunchUmfdHostWithVirtualAccount();
      return 1LL;
    case 0x40Au:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x4Bu,
          (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids,
          v5);
      }
      if ( CSession::IsDwmRequiredInSession(qword_1400E08B0) )
      {
        if ( !qword_1400E1430 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x4Du,
              (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
          }
          if ( !IsDwmpStartWinlogonMouseThreadPresent() )
            return 1LL;
          WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Start);
          RecordBlackboxInfo(L"DwmpTerminateSessionProcess", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
          v34 = DwmpTerminateSessionProcess(1LL);
          v31 = v34;
          RecordBlackboxInfo(L"DwmpTerminateSessionProcess", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
          if ( v31 < 0
            && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x4Eu,
              (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids,
              v31);
          }
          WinlogonProvider::DwmpTerminateSessionProcess<long &>(&v34);
          v28 = &WLEvt_DwmpTerminateSessionProcess_Stop;
          goto LABEL_176;
        }
        DWORD2(v32) = 0;
LABEL_259:
        HIDWORD(v32) = 1;
        goto LABEL_260;
      }
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        return 1LL;
      }
      v22 = 76;
      goto LABEL_245;
    case 0x40Bu:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x4Fu,
          (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids,
          v5);
      }
      if ( CSession::IsDwmRequiredInSession(qword_1400E08B0) )
      {
        if ( !qword_1400E1430 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x51u,
              (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
          }
          if ( !IsDwmpStartWinlogonMouseThreadPresent() )
            return 1LL;
          WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
          RecordBlackboxInfo(L"DwmpCreateSessionProcess", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
          SessionProcess = DwmpCreateSessionProcess(0LL);
          v30 = SessionProcess;
          RecordBlackboxInfo(L"DwmpCreateSessionProcess", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
          if ( v30 >= 0 )
            goto LABEL_174;
          v25 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_174;
          }
          v26 = 82;
          v27 = v30;
LABEL_173:
          WPP_SF_d(*((_QWORD *)v25 + 2), v26, (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids, v27);
LABEL_174:
          LOBYTE(v34) = 0;
LABEL_175:
          WinlogonProvider::DwmpCreateSessionProcess<bool,long &>((unsigned __int8 *)&v34, &SessionProcess);
          v28 = &WLEvt_DwmpCreateSessionProcess_Stop;
LABEL_176:
          WLEventWrite(v28);
          return 1LL;
        }
        *((_QWORD *)&v32 + 1) = 1LL;
        goto LABEL_260;
      }
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        return 1LL;
      }
      v22 = 80;
LABEL_245:
      WPP_SF_d(
        *((_QWORD *)v21 + 2),
        v22,
        (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids,
        *((_DWORD *)qword_1400E08B0 + 22));
      return 1LL;
    case 0x40Cu:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x53u,
          (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids,
          v5);
      }
      if ( CSession::IsDwmRequiredInSession(qword_1400E08B0) )
      {
        if ( !qword_1400E1430 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x55u,
              (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
          }
          if ( !IsDwmpStartWinlogonMouseThreadPresent() )
            return 1LL;
          WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
          RecordBlackboxInfo(L"DwmpCreateSessionProcess", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
          SessionProcess = DwmpCreateSessionProcess((unsigned int)v5);
          v29 = SessionProcess;
          RecordBlackboxInfo(L"DwmpCreateSessionProcess", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
          if ( v29 < 0
            && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x56u,
              (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids,
              v29);
          }
          LOBYTE(v34) = (_DWORD)v5 != 0;
          goto LABEL_175;
        }
        DWORD2(v32) = 1;
        HIDWORD(v32) = v5;
        goto LABEL_260;
      }
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        return 1LL;
      }
      v22 = 84;
      goto LABEL_245;
  }
  if ( a1 != 1037 )
  {
    if ( a1 != 1038 )
    {
LABEL_141:
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
      {
        return 1LL;
      }
      v19 = 96;
      v20 = a1;
      goto LABEL_145;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Bu,
        (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids,
        v5);
    }
    if ( !CSession::IsDwmRequiredInSession(qword_1400E08B0) )
    {
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        return 1LL;
      }
      v22 = 92;
      goto LABEL_245;
    }
    if ( !qword_1400E1430 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Du, (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
      }
      if ( IsDwmpStartWinlogonMouseThreadPresent() )
      {
        WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Start);
        v23 = DwmpTerminateSessionProcess(1LL);
        v34 = v23;
        if ( v23 < 0
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x5Eu,
            (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids,
            v23);
        }
        WinlogonProvider::DwmpTerminateSessionProcess<long &>(&v34);
        WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Stop);
      }
      if ( !IsDwmpStartWinlogonMouseThreadPresent() )
        return 1LL;
      WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
      v24 = DwmpCreateSessionProcess(0LL);
      SessionProcess = v24;
      if ( v24 >= 0 )
        goto LABEL_174;
      v25 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_174;
      }
      v26 = 95;
      v27 = v24;
      goto LABEL_173;
    }
    DWORD2(v32) = 3;
    goto LABEL_259;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x57u, (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids, v5);
  }
  if ( !CSession::IsDwmRequiredInSession(qword_1400E08B0) )
  {
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      return 1LL;
    }
    v22 = 88;
    goto LABEL_245;
  }
  if ( !qword_1400E1430 )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      return 1LL;
    }
    v19 = 89;
    v20 = v5;
LABEL_145:
    WPP_SF_d(*((_QWORD *)v18 + 2), v19, (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids, v20);
    return 1LL;
  }
  *((_QWORD *)&v32 + 1) = 2LL;
LABEL_260:
  *(_QWORD *)&v32 = 0LL;
  v9 = 11LL;
  v33 = 0LL;
LABEL_20:
  v10 = (struct _StateMachineSignalData *)&v32;
LABEL_21:
  WlStateMachineSetSignal(v9, v10);
  return 1LL;
}
