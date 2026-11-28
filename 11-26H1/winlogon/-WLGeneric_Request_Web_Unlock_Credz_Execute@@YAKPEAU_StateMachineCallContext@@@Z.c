/*
 * XREFs of ?WLGeneric_Request_Web_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006ACF0
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x14000D0C0 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400133E0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140029510 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002BE10 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x14004D888 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     ?FreeWebDialogUri@CGlobalStore@@QEAAXXZ @ 0x14004F064 (-FreeWebDialogUri@CGlobalStore@@QEAAXXZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400528F8 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?WlAccessibilitySessionSwitchToPostSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14005E520 (-WlAccessibilitySessionSwitchToPostSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x1400604A0 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x140062C30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_140062C30.c)
 *     ?LaunchNewCandidateUseSession@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140067BE4 (-LaunchNewCandidateUseSession@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiPrepareWebDialog @ 0x1400A8274 (WluiPrepareWebDialog.c)
 *     WluiWaitForWebDialogComplete @ 0x1400A8660 (WluiWaitForWebDialogComplete.c)
 */

__int64 __fastcall WLGeneric_Request_Web_Unlock_Credz_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v1; // rbx
  unsigned int v2; // esi
  char v3; // r14
  CMachine *v4; // rcx
  __int64 v5; // rdi
  unsigned __int16 v6; // dx
  int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // eax
  int v11; // edi
  PTP_TIMER v13[9]; // [rsp+20h] [rbp-48h] BYREF

  v1 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v2 = 1;
  v3 = 1;
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Fu, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
    v4 = WPP_GLOBAL_Control;
  }
  v5 = *(_QWORD *)(*(_QWORD *)v1 + 168LL);
  if ( !*(_DWORD *)(*((_QWORD *)v1 + 2) + 208LL) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
    v4 = WPP_GLOBAL_Control;
  }
  if ( !v5 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
    v4 = WPP_GLOBAL_Control;
  }
  if ( *(_DWORD *)(*((_QWORD *)v1 + 2) + 208LL) )
  {
    if ( v5 )
    {
      RecordBlackboxInfo(L"WluiPrepareWebDialog", 1, v1);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(v13, 0);
        v7 = WluiPrepareWebDialog(v5);
        CallWithHangTimeout::~CallWithHangTimeout(v13);
      }
      else
      {
        v7 = WluiPrepareWebDialog(v5);
      }
      RecordBlackboxInfo(L"WluiPrepareWebDialog", 0, v1);
      if ( v7 )
      {
        MicrosoftTelemetryAssertTriggeredArgs((__int64)"LogonUI.exe", v7, 0);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x42u,
            (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
            v7);
        }
      }
      else
      {
        WlAccessibilitySwitchDesktop((__int64)v1, 2LL, 0, 0);
        if ( *(_DWORD *)(*((_QWORD *)v1 + 2) + 416LL) )
        {
          WlAccessibilitySessionSwitchToPostSwitch((CSession **)v1, v8, v9);
          *(_DWORD *)(*((_QWORD *)v1 + 2) + 416LL) = 0;
        }
        LockWindowStation(*(_QWORD *)(*((_QWORD *)v1 + 2) + 96LL));
        if ( (unsigned int)(*(_DWORD *)(*((_QWORD *)v1 + 4) + 528LL) - 1) <= 1 )
        {
          v10 = LaunchNewCandidateUseSession(v1);
          if ( v10 )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x43u,
                (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
                v10);
            }
          }
        }
        RecordBlackboxInfo(L"WluiWaitForWebDialogComplete", 1, v1);
        v11 = WluiWaitForWebDialogComplete();
        RecordBlackboxInfo(L"WluiWaitForWebDialogComplete", 0, v1);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x44u,
            (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
            v11);
        }
        if ( v11 && v11 != 1223 && v11 != 995 )
          MicrosoftTelemetryAssertTriggeredArgs((__int64)"LogonUI.exe", v11, 0);
        UnlockWindowStation(*(_QWORD *)(*((_QWORD *)v1 + 2) + 96LL));
        WlAccessibilitySwitchDesktop((__int64)v1, 0LL, 0, 0);
        if ( v11 )
        {
          if ( v11 == 995 )
          {
            v3 = 0;
          }
          else if ( v11 == 1223 )
          {
            v2 = 38;
          }
        }
        else
        {
          v2 = 37;
        }
      }
    }
    else if ( v4 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v4 + 7) & 0x4000) != 0 && *((_BYTE *)v4 + 25) >= 2u )
    {
      v6 = 65;
      goto LABEL_14;
    }
  }
  else if ( v4 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v4 + 7) & 0x4000) != 0 && *((_BYTE *)v4 + 25) >= 2u )
  {
    v6 = 64;
LABEL_14:
    WPP_SF_(*((_QWORD *)v4 + 2), v6, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
  }
  CGlobalStore::FreeWebDialogUri(*(CGlobalStore **)v1);
  if ( v3 )
    WlStateMachineSetSignal(v2, 0LL);
  return 0LL;
}
