/*
 * XREFs of ?WLGeneric_PostChangeActions_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     WluiReleaseContext
 *     WluiReleaseUI
 *     WPP_SF_
 */

void __fastcall WLGeneric_PostChangeActions_Enter(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v1; // rbx
  _TP_TIMER *v2[5]; // [rsp+20h] [rbp-28h] BYREF

  v1 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_57c97c76b989318479744e17bf289154_Traceguids);
  }
  RecordBlackboxInfo(L"WluiReleaseContext", 1, v1);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
  {
    CallWithHangTimeout::CallWithHangTimeout(v2, 0);
    WluiReleaseContext();
    CallWithHangTimeout::~CallWithHangTimeout(v2);
  }
  else
  {
    WluiReleaseContext();
  }
  RecordBlackboxInfo(L"WluiReleaseContext", 0, v1);
  CGlobalStore::FreeCredentials(*(CGlobalStore **)v1);
  WlAccessibilitySwitchDesktop((__int64)v1, 2, 0, 0);
  RecordBlackboxInfo(L"WluiReleaseUI", 1, v1);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
  {
    CallWithHangTimeout::CallWithHangTimeout(v2, 0);
    WluiReleaseUI();
    CallWithHangTimeout::~CallWithHangTimeout(v2);
  }
  else
  {
    WluiReleaseUI();
  }
  RecordBlackboxInfo(L"WluiReleaseUI", 0, v1);
  WlStateMachineSetSignal(0, 0LL);
}
