/*
 * XREFs of ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140013710
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14000DFC0 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     SignalManagerSetSignal @ 0x140013410 (SignalManagerSetSignal.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x140013BFC (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140014640 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140016350 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140032480 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?RestoreNetworkConnections@CUser@@QEAAXK@Z @ 0x14003E77C (-RestoreNetworkConnections@CUser@@QEAAXK@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140041C64 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     WPP_SF_DD @ 0x1400520C0 (WPP_SF_DD.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@wil@@QEAA_NXZ @ 0x140053034 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@wil@@QEAA_N.c)
 */

__int64 __fastcall WLGeneric_NotifyStartShell_Execute(struct _StateMachineCallContext *a1)
{
  CMachine **v2; // rbx
  int v3; // esi
  CSession *v4; // rcx
  unsigned int v5; // r14d
  int v6; // r15d
  unsigned int v7; // eax
  unsigned int MachinePolicy; // eax
  DWORD LastError; // edi
  void *v10; // r14
  CUser *v11; // rcx
  CMachine *v12; // rax
  CMachine *v13; // rdi
  unsigned int v14; // eax
  CMachine *v15; // rcx
  __int64 v16; // rdx
  __int64 result; // rax

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 206LL, &WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
  }
  v2 = (CMachine **)*((_QWORD *)a1 + 1);
  v3 = 0;
  v4 = v2[2];
  v5 = *((_DWORD *)v4 + 96);
  v6 = *((_DWORD *)v4 + 100);
  CSession::PerformDelayedSwitchToApplicationDesktop(v4, v2, v5 != 0);
  if ( v5 )
  {
    switch ( v6 )
    {
      case 1:
        WLEventWrite(&WLEvt_AutomaticRestartSignOn_Info);
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_3;
        }
        v16 = 207LL;
        break;
      case 2:
        WLEventWrite(&WLEvt_PinResetLogon_Info);
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_3;
        }
        v16 = 208LL;
        break;
      case 4:
        WLEventWrite(&WLEvt_AssignedAccessLogon_Info);
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_3;
        }
        v16 = 209LL;
        break;
      default:
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_DD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            210LL,
            &WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
            v5,
            v6);
        }
        goto LABEL_3;
    }
    WPP_SF_(*((_QWORD *)v15 + 2), v16, &WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
  }
LABEL_3:
  v7 = WlAccessibilityOnLogon((struct _WLSM_GLOBAL_CONTEXT *)v2, v5 != 0);
  if ( v7
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 211LL, &WPP_b14e7882924d357e3efb9812016947b9_Traceguids, v7);
  }
  MachinePolicy = CMachine::GetMachinePolicy(v2[1], (const WCHAR *)L"NetworkConnectionsTimeout", 3u);
  CUser::RestoreNetworkConnections(v2[4], MachinePolicy);
  LastError = 0;
  v10 = (void *)*((_QWORD *)v2[4] + 17);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShadowAdmin>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ShadowAdmin>::GetImpl'::`2'::impl) )
  {
    if ( !ImpersonateLoggedOnUser(v10) )
    {
      LastError = GetLastError();
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_16;
      }
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids, LastError);
    }
    v12 = WPP_GLOBAL_Control;
LABEL_16:
    v11 = 0LL;
    goto LABEL_18;
  }
  if ( ImpersonateLoggedOnUser(v10) )
  {
LABEL_17:
    v12 = WPP_GLOBAL_Control;
    goto LABEL_18;
  }
  LastError = GetLastError();
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids, LastError);
    goto LABEL_17;
  }
LABEL_18:
  if ( LastError )
  {
    if ( v12 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v12 + 7) & 0x1000) != 0 && *((_BYTE *)v12 + 25) >= 2u )
      WPP_SF_d(*((_QWORD *)v12 + 2), 212LL, &WPP_b14e7882924d357e3efb9812016947b9_Traceguids, LastError);
  }
  else
  {
    v3 = 1;
    if ( v12 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v12 + 7) & 0x1000) != 0 && *((_BYTE *)v12 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v12 + 2), 213LL, &WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
    v13 = *v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v2 + 16));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v13 + 16));
    if ( !*((_QWORD *)v13 + 24) )
      SetLastError(0);
    v14 = InternalNotifyExecute(*((_QWORD *)v13 + 24), 12LL, 0LL, 0LL, 0LL, 0LL);
    if ( v14 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 214LL, &WPP_b14e7882924d357e3efb9812016947b9_Traceguids, v14);
      }
    }
    LastError = 0;
  }
  if ( v3 )
    CUser::StopImpersonating(v11);
  result = 13LL;
  if ( qword_1400E1430 )
    return SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)qword_1400E1430,
             LastError != 0,
             *(_QWORD *)(*(_QWORD *)(qword_1400E1430 + 32) + 8LL * (LastError != 0)),
             0LL);
  return result;
}
