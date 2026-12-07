/*
 * XREFs of ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 * Callers:
 *     ?ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z
 *     ?LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 *     ?WlDisplayPowerMessageStatus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4POWER_ACTION@@W4_SYSTEM_POWER_STATE@@H@Z
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@wil@@QEAA_NXZ
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     IsWinLogonExtPresent
 *     memcpy_0
 *     WluiDisplayStatus
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_S
 *     WPP_SF_SD
 */

__int64 __fastcall WlDisplayStatusByResourceId(unsigned __int16 a1, int a2, unsigned int a3, __int64 a4)
{
  int v8; // esi
  unsigned int v9; // r14d
  void *v10; // rbx
  int v11; // ebp
  DWORD LastError; // eax
  CMachine *v13; // rcx
  unsigned __int16 v14; // dx
  char *v15; // rbp
  HRSRC Resource; // rax
  CUser *v17; // rcx
  HGLOBAL v18; // rax
  _WORD *v19; // rax
  _WORD *v20; // rbx
  unsigned __int16 v21; // ax
  char *v22; // rbx
  int i; // edi
  char *v24; // rcx
  size_t v25; // r15
  HANDLE ProcessHeap; // rax
  char *v27; // rax
  HANDLE v28; // rax
  _TP_TIMER *v30[4]; // [rsp+30h] [rbp-48h] BYREF

  if ( IsWinLogonExtPresent() )
  {
    v8 = 0;
    v9 = 14;
    if ( !a4 )
    {
      goto LABEL_13;
    }
    if ( NtCurrentTeb()->IsImpersonating )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
      }
LABEL_13:
      v15 = 0LL;
      Resource = FindResourceExW(0LL, (LPCWSTR)6, (LPCWSTR)((a1 >> 4) + 1), 0);
      if ( Resource )
      {
        v18 = LoadResource(0LL, Resource);
        if ( v18 )
        {
          v19 = LockResource(v18);
          v20 = v19;
          if ( v19 )
          {
            v21 = *v19;
            v22 = (char *)(v20 + 1);
            for ( i = a1 & 0xF; i; --i )
            {
              v24 = &v22[2 * v21];
              v21 = *(_WORD *)v24;
              v22 = v24 + 2;
            }
            v25 = 2LL * v21;
            ProcessHeap = GetProcessHeap();
            v27 = (char *)HeapAlloc(ProcessHeap, 8u, v25 + 2);
            v15 = v27;
            if ( v27 )
            {
              memcpy_0(v27, v22, v25);
            }
          }
        }
      }
      if ( v8 )
      {
        CUser::StopImpersonating(v17);
      }
      if ( !v15 )
      {
        return v9;
      }
      if ( g_fLaunchedFirstLogonAnimation )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x1Cu,
            (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
            v15);
        }
      }
      else if ( IsWinLogonExtPresent() )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
        {
          CallWithHangTimeout::CallWithHangTimeout(v30, 0);
          v9 = WluiDisplayStatus((__int64)v15, a2, a3);
          CallWithHangTimeout::~CallWithHangTimeout(v30);
        }
        else
        {
          v9 = WluiDisplayStatus((__int64)v15, a2, a3);
        }
        if ( v9 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_SD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x1Du,
              (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
              v15,
              v9);
          }
        }
        else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x1Eu,
            (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
            v15);
        }
        goto LABEL_26;
      }
      v9 = 0;
LABEL_26:
      v28 = GetProcessHeap();
      HeapFree(v28, 0, v15);
      return v9;
    }
    v10 = *(void **)(a4 + 136);
    v11 = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShadowAdmin>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ShadowAdmin>::GetImpl'::`2'::impl) )
    {
      if ( !ImpersonateLoggedOnUser(v10) )
      {
        LastError = GetLastError();
        v11 = LastError;
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v14 = 27;
          goto LABEL_37;
        }
LABEL_12:
        LOBYTE(v8) = v11 == 0;
        if ( v11
          && v13 != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)v13 + 28) & 1) != 0
          && *((_BYTE *)v13 + 25) >= 2u )
        {
          WPP_SF_d(*((_QWORD *)v13 + 2), 0x16u, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids, v11);
        }
        goto LABEL_13;
      }
    }
    else if ( !ImpersonateLoggedOnUser(v10) )
    {
      LastError = GetLastError();
      v11 = LastError;
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v14 = 29;
LABEL_37:
        WPP_SF_d(*((_QWORD *)v13 + 2), v14, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, LastError);
        goto LABEL_11;
      }
      goto LABEL_12;
    }
LABEL_11:
    v13 = WPP_GLOBAL_Control;
    goto LABEL_12;
  }
  return 0LL;
}
