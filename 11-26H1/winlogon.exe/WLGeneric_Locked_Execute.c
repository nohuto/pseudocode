/*
 * XREFs of ?WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WaitForLsmSyncEvent@CSession@@QEAAXXZ
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     WluiReleaseContext
 *     WPP_SF_
 */

__int64 __fastcall WLGeneric_Locked_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  _TP_TIMER *v3[5]; // [rsp+20h] [rbp-28h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x13u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
  }
  RecordBlackboxInfo(L"WluiReleaseContext", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
  {
    CallWithHangTimeout::CallWithHangTimeout(v3, 0);
    WluiReleaseContext();
    CallWithHangTimeout::~CallWithHangTimeout(v3);
  }
  else
  {
    WluiReleaseContext();
  }
  RecordBlackboxInfo(L"WluiReleaseContext", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  CGlobalStore::FreeCredentials(*(CGlobalStore **)v1);
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 252LL) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x14u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
    }
    RecordBlackboxInfo(L"WaitForLsmSyncEventOnCacheTerminalSession", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    CSession::WaitForLsmSyncEvent(*(CSession **)(v1 + 16));
    RecordBlackboxInfo(L"WaitForLsmSyncEventOnCacheTerminalSession", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
    }
    *((_DWORD *)qword_1400E08B0 + 63) = 0;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x16u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
    }
  }
  return WlStateMachineSetSignal(0, 0LL);
}
