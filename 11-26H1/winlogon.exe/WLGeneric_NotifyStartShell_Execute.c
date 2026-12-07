/*
 * XREFs of ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@wil@@QEAA_NXZ
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z
 *     ?RestoreNetworkConnections@CUser@@QEAAXK@Z
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     SignalManagerSetSignal
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_DD
 */

__int64 __fastcall WLGeneric_NotifyStartShell_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rbx
  int v3; // esi
  CSession *v4; // rcx
  int v5; // r14d
  int v6; // r15d
  int v7; // eax
  unsigned int MachinePolicy; // eax
  DWORD LastError; // edi
  void *v10; // r14
  CUser *v11; // rcx
  CMachine *v12; // rax
  RTL_SRWLOCK *v13; // rdi
  int v14; // eax
  CMachine *v15; // rcx
  unsigned __int16 v16; // dx
  __int64 result; // rax

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCEu, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
  }
  v2 = *((_QWORD *)a1 + 1);
  v3 = 0;
  v4 = *(CSession **)(v2 + 16);
  v5 = *((_DWORD *)v4 + 96);
  v6 = *((_DWORD *)v4 + 100);
  CSession::PerformDelayedSwitchToApplicationDesktop(v4, (RTL_SRWLOCK **)v2, v5 != 0);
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
        v16 = 207;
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
        v16 = 208;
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
        v16 = 209;
        break;
      default:
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_DD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xD2u,
            (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
            v5,
            v6);
        }
        goto LABEL_3;
    }
    WPP_SF_(*((_QWORD *)v15 + 2), v16, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
  }
LABEL_3:
  v7 = WlAccessibilityOnLogon((RTL_SRWLOCK **)v2, v5 != 0);
  if ( v7
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xD3u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids, v7);
  }
  MachinePolicy = CMachine::GetMachinePolicy(*(CMachine **)(v2 + 8), L"NetworkConnectionsTimeout", 3u);
  CUser::RestoreNetworkConnections(*(CUser **)(v2 + 32), MachinePolicy);
  LastError = 0;
  v10 = *(void **)(*(_QWORD *)(v2 + 32) + 136LL);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShadowAdmin>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ShadowAdmin>::GetImpl'::`2'::impl) )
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
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Bu,
        (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
        LastError);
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
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Du,
      (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
      LastError);
    goto LABEL_17;
  }
LABEL_18:
  if ( LastError )
  {
    if ( v12 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v12 + 7) & 0x1000) != 0 && *((_BYTE *)v12 + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)v12 + 2), 0xD4u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids, LastError);
    }
  }
  else
  {
    v3 = 1;
    if ( v12 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v12 + 7) & 0x1000) != 0 && *((_BYTE *)v12 + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)v12 + 2), 0xD5u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
    }
    v13 = *(RTL_SRWLOCK **)v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)&v13[2]);
    if ( !v13[24].Ptr )
    {
      SetLastError(0);
    }
    v14 = InternalNotifyExecute((__int64)v13[24].Ptr, 12, 0LL, 0LL, 0LL, 0LL);
    if ( v14 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xD6u,
          (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
          v14);
      }
    }
    LastError = 0;
  }
  if ( v3 )
  {
    CUser::StopImpersonating(v11);
  }
  result = 13LL;
  if ( qword_1400E1430 )
  {
    return SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)qword_1400E1430,
             LastError != 0,
             *(_QWORD *)(*(_QWORD *)(qword_1400E1430 + 32) + 8LL * (LastError != 0)),
             0LL);
  }
  return result;
}
