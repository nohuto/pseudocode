/*
 * XREFs of ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AsyncLogoffSupportSetUser@@YAXPEAX@Z
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z
 *     ?CloseHKeyCurrentUser@CUser@@QEAAXXZ
 *     ?GenerateLogoffInitiatedAudit@CUser@@QEAAKXZ
 *     ?GetLogoffFlags@CGlobalStore@@QEAAKXZ
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z
 *     ?ImpersonateUser@CUser@@QEAAKH@Z
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ
 *     ?IsHiberboot@@YAHK@Z
 *     ?LogoffFlagsToShutdownFlags@@YAKK@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetLogoffFlags@CGlobalStore@@QEAAXK@Z
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     ?StopSQMSession@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WaitForConnectionCompletion@CUser@@QEAAXXZ
 *     ?WlAccessibilityOnLogoff@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WLEventWriteWinSqmUserSessionChange@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAX@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsCamCleanupDisardedCandidateAccountsPresent
 *     IsConfigureUserArsoPresent
 *     IsDwmpStartWinlogonMouseThreadPresent
 *     IsThemesOnLogoffPresent
 *     IsUMgrLaunchShellInfrastructureHostPresent
 *     IsWinLogonExtPresent
 *     WlSecureDesktopiShutdown
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall WLGeneric_Logging_Off_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rbx
  int LogoffFlags; // r15d
  int v4; // eax
  int v5; // eax
  int v6; // esi
  int v7; // esi
  __int64 v8; // r8
  int *v9; // r9
  int v10; // eax
  void *NotifyConfig; // rax
  int v12; // eax
  CUser *v13; // rcx
  int v14; // esi
  unsigned __int16 v15; // cx
  __int64 v16; // rdx
  CloudPCHelpers *v17; // rcx
  __int64 v18; // r8
  int *v19; // r9
  int v20; // eax
  int v21; // eax
  ULONG v22; // edx
  int v23; // esi
  void (__fastcall ***v24)(_QWORD, __int64); // rcx
  int v25; // eax
  int v27; // [rsp+70h] [rbp+8h] BYREF
  __int64 v28; // [rsp+78h] [rbp+10h] BYREF
  _LUID UserLogonId; // [rsp+80h] [rbp+18h] BYREF

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_54f4b2152800395bd212978251e8c424_Traceguids);
  }
  UserLogonId = 0LL;
  v2 = *((_QWORD *)a1 + 1);
  LogoffFlags = CGlobalStore::GetLogoffFlags(*(CGlobalStore **)v2);
  v27 = 0;
  AsyncLogoffSupportSetUser(0LL);
  CUser::GenerateLogoffInitiatedAudit(*(CUser **)(v2 + 32));
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x16u, (__int64)&WPP_54f4b2152800395bd212978251e8c424_Traceguids);
  }
  CUser::CloseHKeyCurrentUser(*(CUser **)(v2 + 32));
  UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL));
  LockWindowStation(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL));
  v4 = WlAccessibilityOnLogoff((RTL_SRWLOCK **)v2);
  if ( v4
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, (__int64)&WPP_54f4b2152800395bd212978251e8c424_Traceguids, v4);
  }
  v5 = WlSecureDesktopiShutdown();
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x19u,
        (__int64)&WPP_54f4b2152800395bd212978251e8c424_Traceguids,
        v5);
    }
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, (__int64)&WPP_54f4b2152800395bd212978251e8c424_Traceguids);
  }
  if ( IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    RecordBlackboxInfo(L"UMgrInformUserLogoff", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    v6 = UMgrInformUserLogoff(*(_QWORD *)(*(_QWORD *)(v2 + 32) + 136LL));
    RecordBlackboxInfo(L"UMgrInformUserLogoff", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    if ( (v6 & 0x1FFF0000) == 0x70000 )
    {
      v6 = (unsigned __int16)v6;
    }
    if ( v6
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        (__int64)&WPP_54f4b2152800395bd212978251e8c424_Traceguids,
        v6);
    }
  }
  SetWindowStationUser(*(HWINSTA *)(*(_QWORD *)(v2 + 16) + 96LL), &UserLogonId, 0LL, 0);
  v7 = IsHiberboot(LogoffFlags);
  LODWORD(v28) = v7;
  if ( !(unsigned int)CUser::ImpersonateUser(*(CUser **)(v2 + 32), 0) )
  {
    CUser::WaitForConnectionCompletion(*(CUser **)(v2 + 32));
    v10 = WNetClearConnections(0LL);
    if ( v10
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Bu,
        (__int64)&WPP_54f4b2152800395bd212978251e8c424_Traceguids,
        v10);
    }
    if ( IsDwmpStartWinlogonMouseThreadPresent() )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, (__int64)&WPP_54f4b2152800395bd212978251e8c424_Traceguids);
      }
      WLEventWrite(&WLEvt_DwmpNotifyUserLogoff_Start);
      RecordBlackboxInfo(L"DwmpNotifyUserLogoff", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      DwmpNotifyUserLogoff();
      RecordBlackboxInfo(L"DwmpNotifyUserLogoff", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      WLEventWrite(&WLEvt_DwmpNotifyUserLogoff_Stop);
    }
    if ( IsThemesOnLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Du, (__int64)&WPP_54f4b2152800395bd212978251e8c424_Traceguids);
      }
      WLEventWrite(&WLEvt_ThemesOnLogoff_Start);
      ThemesOnLogoff();
      WLEventWrite(&WLEvt_ThemesOnLogoff_Stop);
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_54f4b2152800395bd212978251e8c424_Traceguids);
    }
    v27 = 0;
    NotifyConfig = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v2, 0, 0LL);
    v12 = InternalNotifyExecute(
            (__int64)NotifyConfig,
            3,
            &v27,
            (void (__fastcall *)(_QWORD, unsigned __int16 *))DisplayMessage_Callback,
            0LL,
            0LL);
    if ( v12 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Fu,
          (__int64)&WPP_54f4b2152800395bd212978251e8c424_Traceguids,
          v12);
      }
    }
    CUser::StopImpersonating(v13);
  }
  if ( (LogoffFlags & 2) != 0 )
  {
    v14 = 8;
    v15 = (LogoffFlags & 0x1000000) != 0 ? 1008 : 1205;
  }
  else if ( v7 | LogoffFlags & 9 )
  {
    v15 = 1204;
    v14 = 7;
  }
  else
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::ReportUsage(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetImpl'::`2'::impl,
      1u,
      v8,
      v9);
    v14 = 5;
    v15 = CloudPCHelpers::IsBootToCloudModeRegistryCheck(v17, v16, v18, v19) != 0 ? 7100 : 1003;
  }
  WlDisplayStatusByResourceId(v15, v14, 0x10u, *(_QWORD *)(v2 + 32));
  if ( (LogoffFlags & 0x4000000) != 0 )
  {
    if ( IsConfigureUserArsoPresent() )
    {
      v20 = ConfigureUserArso(*(_QWORD *)(*(_QWORD *)(v2 + 32) + 160LL));
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x20u,
          (__int64)&WPP_54f4b2152800395bd212978251e8c424_Traceguids,
          v20);
      }
    }
  }
  if ( (LogoffFlags & 0x20000) == 0 && (LogoffFlags & 0xB) != 0 )
  {
    v21 = LogoffFlagsToShutdownFlags(LogoffFlags);
    v22 = v21 | 0x23;
    if ( (LogoffFlags & 0x2000) != 0 )
    {
      v22 = v21 | 0x80000023;
    }
    v23 = InternalInitiateShutdown(0, v22, 0x500FFu, 0LL, 0);
    if ( v23 || (unsigned int)CallCheckForHiberbootRpc(0) )
    {
      LogoffFlags &= 0xFFFFFFF4;
      CGlobalStore::SetLogoffFlags(*(CGlobalStore **)v2, LogoffFlags);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x21u,
          (__int64)&WPP_54f4b2152800395bd212978251e8c424_Traceguids,
          v23);
      }
    }
  }
  if ( IsWinLogonExtPresent() && ((LogoffFlags & 0xB) == 0 || (_DWORD)v28) )
  {
    v28 = 0LL;
    v28 = *(_QWORD *)(*(_QWORD *)(v2 + 32) + 128LL);
    NotifyInteractiveSessionLogoff((__int64)&v28);
  }
  StopSQMSession((struct _WLSM_GLOBAL_CONTEXT *)v2);
  WLEventWriteWinSqmUserSessionChange(
    &WLEvt_WinSqmUserLogoff,
    *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL),
    *(void **)(*(_QWORD *)(v2 + 32) + 160LL));
  v24 = *(void (__fastcall ****)(_QWORD, __int64))(v2 + 32);
  if ( v24 )
  {
    (**v24)(v24, 1LL);
  }
  *(_QWORD *)(v2 + 32) = 0LL;
  if ( IsCamCleanupDisardedCandidateAccountsPresent() )
  {
    v25 = CamCleanupDisardedCandidateAccounts();
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x22u,
        (__int64)&WPP_54f4b2152800395bd212978251e8c424_Traceguids,
        v25);
    }
  }
  UpdatePerUserSystemParameters(0LL);
  return WlStateMachineSetSignal(0, 0LL);
}
