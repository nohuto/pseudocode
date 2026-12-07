/*
 * XREFs of ?WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?ToResetTimeout@@YAKXZ
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     __security_check_cookie
 *     memset_0
 *     WluiReleaseContext
 *     WluiReportResult
 *     WPP_SF_
 *     WPP_SF_d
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
  {
    goto LABEL_10;
  }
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
  {
    WPP_SF_(*((_QWORD *)v4 + 2), 0x7Du, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
  }
  v8 = 0LL;
  v9 = 0LL;
  ToSetTimeout(120000, (__int64)&v8);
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
    CallWithHangTimeout::~CallWithHangTimeout((_TP_TIMER **)&v8);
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
    CallWithHangTimeout::~CallWithHangTimeout((_TP_TIMER **)&v8);
  }
  else
  {
    WluiReleaseContext();
  }
  RecordBlackboxInfo(L"WluiReleaseContext", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  if ( v7 )
  {
    MemoryFree(v7);
  }
  g_fNeedLockIgnoreEvent = 0;
  byte_1400E0809 = 0;
  return WlStateMachineSetSignal(0, 0LL);
}
