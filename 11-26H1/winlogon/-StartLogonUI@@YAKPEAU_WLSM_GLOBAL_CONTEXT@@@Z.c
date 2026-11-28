/*
 * XREFs of ?StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140099110
 * Callers:
 *     WinMain @ 0x140094394 (WinMain.c)
 * Callees:
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002BE10 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140036190 (-IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiStartup @ 0x14003C460 (WluiStartup.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x14004D888 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x1400604A0 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x140062C30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_140062C30.c)
 */

__int64 __fastcall StartLogonUI(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // eax
  PTP_TIMER v9[5]; // [rsp+20h] [rbp-28h] BYREF
  DWORD v10; // [rsp+58h] [rbp+10h] BYREF

  if ( IsNoLogonUIMode(a1) )
    return 0LL;
  v10 = 0;
  RecordBlackboxInfo(L"WluiStartup", 1, a1);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
  {
    CallWithHangTimeout::CallWithHangTimeout(v9, 0);
    v6 = *(_QWORD *)a1;
    dword_1400E17B8 = 2;
    v8 = WluiStartup(v7, *(void **)(v6 + 80), &v10);
    dword_1400E17B8 = 0;
    v5 = v8;
    CallWithHangTimeout::~CallWithHangTimeout(v9);
  }
  else
  {
    v4 = *(_QWORD *)a1;
    dword_1400E17B8 = 2;
    v5 = WluiStartup(v3, *(void **)(v4 + 80), &v10);
    dword_1400E17B8 = 0;
  }
  RecordBlackboxInfo(L"WluiStartup", 0, a1);
  return v5;
}
