/*
 * XREFs of ?WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140046EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140032480 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WluiAbortUIThread@@YAKPEAX@Z @ 0x140035344 (-WluiAbortUIThread@@YAKPEAX@Z.c)
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x14003D660 (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?NotifyPowerMgmt@@YAXE@Z @ 0x14003F4E8 (-NotifyPowerMgmt@@YAXE@Z.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?SetSessionLocked@CSession@@QEAAXH@Z @ 0x140046088 (-SetSessionLocked@CSession@@QEAAXH@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PINResetModernStandbyAudioFix@@@details@wil@@QEAA_NXZ @ 0x14006B9D8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_PINResetModernStandbyAudioFix@@@d.c)
 *     ?ToResetIRTimeout@@YAKXZ @ 0x14008A7B8 (-ToResetIRTimeout@@YAKXZ.c)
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
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PINResetModernStandbyAudioFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_PINResetModernStandbyAudioFix>::GetImpl'::`2'::impl) )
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
