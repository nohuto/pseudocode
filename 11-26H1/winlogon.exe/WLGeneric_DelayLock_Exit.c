/*
 * XREFs of ?WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PINResetModernStandbyAudioFix@@@details@wil@@QEAA_NXZ
 *     ?NotifyPowerMgmt@@YAXE@Z
 *     ?SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z
 *     ?SetSessionLocked@CSession@@QEAAXH@Z
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z
 *     ?ToResetIRTimeout@@YAKXZ
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WluiAbortUIThread@@YAKPEAX@Z
 *     WPP_SF_
 */

void __fastcall WLGeneric_DelayLock_Exit(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rdi
  void *v3; // rcx

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xD0u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
  }
  v2 = *((_QWORD *)a1 + 1);
  if ( byte_1400E080B )
  {
    byte_1400E080B = 0;
    ToResetIRTimeout();
  }
  v3 = (void *)*((_QWORD *)a1 + 4);
  byte_1400E080A = 0;
  WluiAbortUIThread(v3);
  if ( *((_DWORD *)a1 + 17) == 40 )
  {
    g_fIgnoreLockEvent = 1;
    WLEventWrite(&WLEvt_DelayLockDisplayLockScreen_Info);
  }
  else if ( !*((_DWORD *)a1 + 17) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xD1u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
    }
    CUser::StartUserPresencePolling(*(RTL_SRWLOCK **)(v2 + 32), 0);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_PINResetModernStandbyAudioFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PINResetModernStandbyAudioFix>::GetImpl'::`2'::impl) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xD2u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
      }
      NotifyPowerMgmt(0);
    }
  }
  CSession::SetSessionLocked(*(CSession **)(v2 + 16), 0);
  *(_BYTE *)(*(_QWORD *)(v2 + 16) + 425LL) = 0;
  CSession::SetInputDesktopForLockScreenCaptured(*(CSession **)(v2 + 16), 0);
}
