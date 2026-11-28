/*
 * XREFs of ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140015A10
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x140013BFC (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140047310 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z @ 0x14004851C (-LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140050340 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlDisplayPowerMessageStatus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4POWER_ACTION@@W4_SYSTEM_POWER_STATE@@H@Z @ 0x140052D90 (-WlDisplayPowerMessageStatus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4POWER_ACTION@@W4_SYSTEM_POWER_STATE.c)
 *     ?ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140060A4C (-ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140068410 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140069040 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006BE20 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14006CA30 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400750D0 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140076CB0 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007A490 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400914F0 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x1400976D4 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 * Callees:
 *     WPP_SF_S @ 0x14000C970 (WPP_SF_S.c)
 *     WluiDisplayStatus @ 0x14000FC34 (WluiDisplayStatus.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140016350 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x14004D888 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@wil@@QEAA_NXZ @ 0x140053034 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@wil@@QEAA_N.c)
 *     IsWinLogonExtPresent @ 0x140057704 (IsWinLogonExtPresent.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x1400604A0 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x140062C30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_140062C30.c)
 *     WPP_SF_SD @ 0x140065424 (WPP_SF_SD.c)
 *     memcpy_0 @ 0x1400AA374 (memcpy_0.c)
 */

__int64 __fastcall WlDisplayStatusByResourceId(unsigned __int16 a1, int a2, unsigned int a3, __int64 a4)
{
  int v8; // esi
  unsigned int v9; // r14d
  void *v10; // rbx
  DWORD v11; // ebp
  DWORD LastError; // eax
  CMachine *v13; // rcx
  __int64 v14; // rdx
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
  _BYTE v30[32]; // [rsp+30h] [rbp-48h] BYREF

  if ( (unsigned __int8)IsWinLogonExtPresent() )
  {
    v8 = 0;
    v9 = 14;
    if ( !a4 )
      goto LABEL_13;
    if ( NtCurrentTeb()->IsImpersonating )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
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
              memcpy_0(v27, v22, v25);
          }
        }
      }
      if ( v8 )
        CUser::StopImpersonating(v17);
      if ( !v15 )
        return v9;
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
      else if ( (unsigned __int8)IsWinLogonExtPresent() )
      {
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
        {
          CallWithHangTimeout::CallWithHangTimeout(v30, 0LL);
          v9 = WluiDisplayStatus((__int64)v15, a2, a3);
          CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v30);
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
              29,
              (unsigned int)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
              (_DWORD)v15,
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
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShadowAdmin>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ShadowAdmin>::GetImpl'::`2'::impl) )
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
          v14 = 27LL;
          goto LABEL_37;
        }
LABEL_12:
        LOBYTE(v8) = v11 == 0;
        if ( v11
          && v13 != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)v13 + 28) & 1) != 0
          && *((_BYTE *)v13 + 25) >= 2u )
        {
          WPP_SF_d(*((_QWORD *)v13 + 2), 22LL, &WPP_3b1d871aa478334b34922e6f932732a1_Traceguids, v11);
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
        v14 = 29LL;
LABEL_37:
        WPP_SF_d(*((_QWORD *)v13 + 2), v14, &WPP_b6df8d0552013343f960c47a91758575_Traceguids, LastError);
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
