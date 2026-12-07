/*
 * XREFs of ?ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_RESPONSE@@@Z
 * Callers:
 *     ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z
 *     ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     __security_check_cookie
 *     memset_0
 *     WluiReportResult
 */

__int64 __fastcall ReportResult(__int64 a1, int a2, int a3, _QWORD *a4, _DWORD *a5)
{
  __int64 v10; // rsi
  __int64 v11; // rbp
  __int64 v12; // rdi
  unsigned int v13; // edi
  unsigned int v14; // ebx
  _TP_TIMER *v15[5]; // [rsp+48h] [rbp-280h] BYREF
  unsigned __int16 v16[264]; // [rsp+70h] [rbp-258h] BYREF

  *a5 = 0;
  if ( IsNoLogonUIMode((struct _WLSM_GLOBAL_CONTEXT *)a1) )
  {
    return 0LL;
  }
  v10 = 0LL;
  v11 = 0LL;
  v12 = *(_QWORD *)(a1 + (a3 != 0 ? 8 : 0) + 32);
  memset_0(v16, 0, 0x208uLL);
  if ( v12 )
  {
    CUser::GetUserSidString((CUser *)v12, v16);
    if ( (unsigned int)(*(_DWORD *)(v12 + 528) - 1) > 1 )
    {
      v10 = *(_QWORD *)(v12 + 96);
      v11 = *(_QWORD *)(v12 + 112);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
  {
    RecordBlackboxInfo(L"WluiReportResult", 1, (struct _WLSM_GLOBAL_CONTEXT *)a1);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v15, 0);
      v13 = WluiReportResult(a2, *(_DWORD *)(a1 + 52), *(_DWORD *)(a1 + 56), v10, v11, (__int64)v16, a4, a5);
      CallWithHangTimeout::~CallWithHangTimeout(v15);
    }
    else
    {
      v13 = WluiReportResult(a2, *(_DWORD *)(a1 + 52), *(_DWORD *)(a1 + 56), v10, v11, (__int64)v16, a4, a5);
    }
    RecordBlackboxInfo(L"WluiReportResult", 0, (struct _WLSM_GLOBAL_CONTEXT *)a1);
    return v13;
  }
  else
  {
    RecordBlackboxInfo(L"WluiReportResult", 1, (struct _WLSM_GLOBAL_CONTEXT *)a1);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v15, 0);
      v14 = WluiReportResult(a2, *(_DWORD *)(a1 + 52), *(_DWORD *)(a1 + 56), v10, v11, (__int64)v16, a4, a5);
      CallWithHangTimeout::~CallWithHangTimeout(v15);
      return v14;
    }
    else
    {
      return WluiReportResult(a2, *(_DWORD *)(a1 + 52), *(_DWORD *)(a1 + 56), v10, v11, (__int64)v16, a4, a5);
    }
  }
}
