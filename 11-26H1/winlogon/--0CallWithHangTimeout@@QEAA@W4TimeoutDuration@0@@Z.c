/*
 * XREFs of ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x1400604A0
 * Callers:
 *     ?ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x140011CFC (-ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x140013BFC (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140015A10 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?WluiAbortUIThread@@YAKPEAX@Z @ 0x140035344 (-WluiAbortUIThread@@YAKPEAX@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140035580 (-WLGeneric_Request_Logon_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x14004B094 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 *     ?ReleaseUIContext@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14004F0CC (-ReleaseUIContext@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14004FE1C (-Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140050340 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x140052114 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x140052778 (-AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400530A0 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x1400606B0 (-Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_PostChangeActions_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400627E0 (-WLGeneric_PostChangeActions_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140068410 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140069040 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400698C0 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006A120 (-WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006A580 (-WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006A720 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_No_Unlock_DisconnectedLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006AB50 (-WLGeneric_No_Unlock_DisconnectedLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Web_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006ACF0 (-WLGeneric_Request_Web_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006B100 (-WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006B610 (-WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14006CA30 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?WLGeneric_CAD_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140076030 (-WLGeneric_CAD_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140076430 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007A490 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Resume_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140081C60 (-WLGeneric_Logged_On_Resume_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140084EC0 (-WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140090A20 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400914F0 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z @ 0x140093838 (-ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z.c)
 *     WinMain @ 0x140094394 (WinMain.c)
 *     ?StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140099110 (-StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x14004D8D8 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     _Init_thread_footer @ 0x140055DB0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x140055E18 (_Init_thread_header.c)
 *     ?GetTimeoutOverride@CallWithHangTimeout@@CA_KXZ @ 0x140061A10 (-GetTimeoutOverride@CallWithHangTimeout@@CA_KXZ.c)
 *     ?IsTargetBeingDebugged@CallWithHangTimeout@@CA_NXZ @ 0x140061A5C (-IsTargetBeingDebugged@CallWithHangTimeout@@CA_NXZ.c)
 *     ?TimeoutDurationToFileTimeUnits@CallWithHangTimeout@@CA_KW4TimeoutDuration@1@@Z @ 0x140062420 (-TimeoutDurationToFileTimeUnits@CallWithHangTimeout@@CA_KW4TimeoutDuration@1@@Z.c)
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x140062B34 (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2@@@details@wil@@QEAA_NXZ @ 0x140062B68 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2@@@det.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x140062BCC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x140062C30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_140062C30.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LSMHangDetection@@@details@wil@@QEAA_NXZ @ 0x140062C94 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LSMHangDetection@@@details@wil@@Q.c)
 */

_DWORD *__fastcall CallWithHangTimeout::CallWithHangTimeout(_DWORD *a1, unsigned int a2)
{
  __int64 *ThreadLocalStoragePointer; // rax
  __int64 v5; // rdi
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v7; // r9
  __int64 v8; // rax
  _TP_TIMER *v9; // rcx
  bool v11; // al
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _FILETIME pftDueTime; // [rsp+50h] [rbp+8h] BYREF

  *(_QWORD *)a1 = 0LL;
  a1[2] = GetCurrentThreadId();
  a1[3] = GetCurrentProcessId();
  *((_QWORD *)a1 + 2) = 0LL;
  a1[6] = 0;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl)
    && !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2>::GetImpl'::`2'::impl)
    && !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LSMHangDetection>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LSMHangDetection>::GetImpl'::`2'::impl) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl);
  }
  if ( !IsDebuggerPresent() && !CallWithHangTimeout::IsTargetBeingDebugged() )
  {
    ThreadLocalStoragePointer = (__int64 *)NtCurrentTeb()->ThreadLocalStoragePointer;
    v5 = *ThreadLocalStoragePointer;
    if ( __TSS0__1___0CallWithHangTimeout__QEAA_W4TimeoutDuration_1__Z_4HA > *(_DWORD *)(*ThreadLocalStoragePointer + 4) )
    {
      Init_thread_header(&__TSS0__1___0CallWithHangTimeout__QEAA_W4TimeoutDuration_1__Z_4HA);
      if ( __TSS0__1___0CallWithHangTimeout__QEAA_W4TimeoutDuration_1__Z_4HA == -1 )
      {
        v11 = (NtCurrentPeb()->NtGlobalFlag & 0x100) != 0 && GetModuleHandleW(L"verifier.dll");
        `CallWithHangTimeout::CallWithHangTimeout'::`2'::s_isAppVerifierEnabled = v11;
        Init_thread_footer(&__TSS0__1___0CallWithHangTimeout__QEAA_W4TimeoutDuration_1__Z_4HA);
      }
    }
    if ( __TSS1__1___0CallWithHangTimeout__QEAA_W4TimeoutDuration_1__Z_4HA > *(_DWORD *)(v5 + 4) )
    {
      Init_thread_header(&__TSS1__1___0CallWithHangTimeout__QEAA_W4TimeoutDuration_1__Z_4HA);
      if ( __TSS1__1___0CallWithHangTimeout__QEAA_W4TimeoutDuration_1__Z_4HA == -1 )
      {
        `CallWithHangTimeout::CallWithHangTimeout'::`2'::s_timeoutOverride = 10000
                                                                           * CallWithHangTimeout::GetTimeoutOverride();
        Init_thread_footer(&__TSS1__1___0CallWithHangTimeout__QEAA_W4TimeoutDuration_1__Z_4HA);
      }
    }
    ThreadpoolTimer = CreateThreadpoolTimer(
                        (PTP_TIMER_CALLBACK)_lambda_fe166ee785c77a0b82d43104ca244eaa_::_lambda_invoker_cdecl_,
                        a1,
                        0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (_TP_TIMER **)a1,
      ThreadpoolTimer);
    if ( *(_QWORD *)a1
      || (wil::details::in1diag3::_Log_NullAlloc(
            retaddr,
            (void *)0x41,
            (unsigned int)"OneCoreUap\\Internal\\DS\\inc\\winlogon/CallWithHangTimeout.h",
            v7),
          *(_QWORD *)a1) )
    {
      if ( a2 > 1 || (v8 = `CallWithHangTimeout::CallWithHangTimeout'::`2'::s_timeoutOverride) == 0 )
      {
        v8 = CallWithHangTimeout::TimeoutDurationToFileTimeUnits(a2);
        if ( `CallWithHangTimeout::CallWithHangTimeout'::`2'::s_isAppVerifierEnabled )
          v8 *= 4LL;
      }
      v9 = *(_TP_TIMER **)a1;
      pftDueTime = (_FILETIME)-v8;
      SetThreadpoolTimer(v9, &pftDueTime, 0, 0x3E8u);
    }
  }
  return a1;
}
