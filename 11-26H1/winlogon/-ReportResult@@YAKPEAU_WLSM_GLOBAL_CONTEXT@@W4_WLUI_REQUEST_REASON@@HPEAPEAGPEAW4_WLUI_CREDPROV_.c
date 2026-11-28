/*
 * XREFs of ?ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x140011CFC
 * Callers:
 *     ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140011AD0 (-Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140079C90 (-WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiReportResult @ 0x14000FB10 (WluiReportResult.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002BE10 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140036190 (-IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x14004A5E0 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x14004D888 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ @ 0x14006023C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@detail.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x1400604A0 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x140062C30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_140062C30.c)
 */

__int64 __fastcall ReportResult(__int64 a1, int a2, int a3, _QWORD *a4, _DWORD *a5)
{
  __int64 v10; // rsi
  __int64 v11; // rbp
  __int64 v12; // rdi
  unsigned int v13; // r8d
  unsigned int v14; // edi
  unsigned int v15; // ebx
  _BYTE v16[40]; // [rsp+48h] [rbp-280h] BYREF
  unsigned __int16 v17[264]; // [rsp+70h] [rbp-258h] BYREF

  *a5 = 0;
  if ( (unsigned int)IsNoLogonUIMode((struct _WLSM_GLOBAL_CONTEXT *)a1) )
    return 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = *(_QWORD *)(a1 + (a3 != 0 ? 8 : 0) + 32);
  memset_0(v17, 0, 0x208uLL);
  if ( v12 )
  {
    CUser::GetUserSidString((CUser *)v12, v17, v13);
    if ( (unsigned int)(*(_DWORD *)(v12 + 528) - 1) > 1 )
    {
      v10 = *(_QWORD *)(v12 + 96);
      v11 = *(_QWORD *)(v12 + 112);
    }
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
  {
    RecordBlackboxInfo(L"WluiReportResult", 1, (struct _WLSM_GLOBAL_CONTEXT *)a1);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v16, 0LL);
      v14 = WluiReportResult(a2, *(_DWORD *)(a1 + 52), *(_DWORD *)(a1 + 56), v10, v11, (__int64)v17, a4, a5);
      CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v16);
    }
    else
    {
      v14 = WluiReportResult(a2, *(_DWORD *)(a1 + 52), *(_DWORD *)(a1 + 56), v10, v11, (__int64)v17, a4, a5);
    }
    RecordBlackboxInfo(L"WluiReportResult", 0, (struct _WLSM_GLOBAL_CONTEXT *)a1);
    return v14;
  }
  else
  {
    RecordBlackboxInfo(L"WluiReportResult", 1, (struct _WLSM_GLOBAL_CONTEXT *)a1);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v16, 0LL);
      v15 = WluiReportResult(a2, *(_DWORD *)(a1 + 52), *(_DWORD *)(a1 + 56), v10, v11, (__int64)v17, a4, a5);
      CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v16);
      return v15;
    }
    else
    {
      return WluiReportResult(a2, *(_DWORD *)(a1 + 52), *(_DWORD *)(a1 + 56), v10, v11, (__int64)v17, a4, a5);
    }
  }
}
