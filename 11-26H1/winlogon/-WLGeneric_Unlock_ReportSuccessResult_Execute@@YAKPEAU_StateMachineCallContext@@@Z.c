/*
 * XREFs of ?WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006B610
 * Callers:
 *     <none>
 * Callees:
 *     WluiReportResult @ 0x14000FB10 (WluiReportResult.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140012C60 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140012E60 (-ToResetTimeout@@YAKXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400133E0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140022900 (-MemoryFree@@YAXPEAX@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002BE10 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiReleaseContext @ 0x140032A7C (WluiReleaseContext.c)
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140037560 (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x14004A5E0 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x14004D888 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x1400604A0 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x140062C30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_140062C30.c)
 */

__int64 __fastcall WLGeneric_Unlock_ReportSuccessResult_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  int v2; // esi
  int v3; // eax
  CMachine *v4; // rcx
  int v6; // [rsp+40h] [rbp-278h] BYREF
  void *v7; // [rsp+48h] [rbp-270h] BYREF
  __int128 v8; // [rsp+50h] [rbp-268h] BYREF
  __int64 v9; // [rsp+60h] [rbp-258h]
  unsigned __int16 v10[264]; // [rsp+70h] [rbp-248h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  v7 = 0LL;
  v6 = 0;
  v2 = *(_DWORD *)(*(_QWORD *)(v1 + 32) + 528LL);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x7Bu, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
  }
  *(_DWORD *)(*(_QWORD *)(v1 + 32) + 528LL) = 0;
  v3 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v1, 0x12C1u);
  if ( !v3 )
    goto LABEL_10;
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x7Cu, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids, v3);
LABEL_10:
    v4 = WPP_GLOBAL_Control;
  }
  s_xLockoutData = 0;
  if ( v4 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 1) != 0 && *((_BYTE *)v4 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v4 + 2), 0x7Du, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
  v8 = 0LL;
  v9 = 0LL;
  ToSetTimeout(0x1D4C0u, (__int64)&v8);
  memset_0(v10, 0, 0x208uLL);
  CUser::GetUserSidString(*(CUser **)(v1 + 32), v10);
  RecordBlackboxInfo(L"WluiReportResult", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
  {
    CallWithHangTimeout::CallWithHangTimeout(&v8, 0);
    WluiReportResult(
      v2 != 3,
      *(_DWORD *)(v1 + 52),
      *(_DWORD *)(v1 + 56),
      *(_QWORD *)(*(_QWORD *)(v1 + 32) + 96LL),
      *(_QWORD *)(*(_QWORD *)(v1 + 32) + 112LL),
      (__int64)v10,
      &v7,
      &v6);
    CallWithHangTimeout::~CallWithHangTimeout((PTP_TIMER *)&v8);
  }
  else
  {
    WluiReportResult(
      v2 != 3,
      *(_DWORD *)(v1 + 52),
      *(_DWORD *)(v1 + 56),
      *(_QWORD *)(*(_QWORD *)(v1 + 32) + 96LL),
      *(_QWORD *)(*(_QWORD *)(v1 + 32) + 112LL),
      (__int64)v10,
      &v7,
      &v6);
  }
  RecordBlackboxInfo(L"WluiReportResult", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x7Eu, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
  }
  ToResetTimeout();
  RecordBlackboxInfo(L"WluiReleaseContext", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
  {
    CallWithHangTimeout::CallWithHangTimeout(&v8, 0);
    WluiReleaseContext();
    CallWithHangTimeout::~CallWithHangTimeout((PTP_TIMER *)&v8);
  }
  else
  {
    WluiReleaseContext();
  }
  RecordBlackboxInfo(L"WluiReleaseContext", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  if ( v7 )
    MemoryFree(v7);
  g_fNeedLockIgnoreEvent = 0;
  byte_1400E0809 = 0;
  return WlStateMachineSetSignal(0LL, 0LL);
}
