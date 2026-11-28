/*
 * XREFs of ?StartActivity@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x180212C24
 * Callers:
 *     ??$Start@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@UninstallationRequest@LanguageComponentsInstallerTelemetry@@SA?AV01@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x180212108 (--$Start@AEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@@Uninst.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180004A70 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x1800129A4 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     _TlgCreateWsz @ 0x180060D78 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180060DB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180060DDC (_TlgWrite.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x18008BA64 (-EnsureWatchingCurrentThread@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x1800C80E0 (-zInternalStart@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     ?GetSerializedFeatureList@LanguageComponentsInstallerTelemetry@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@3@@Z @ 0x1802123E4 (-GetSerializedFeatureList@LanguageComponentsInstallerTelemetry@@CA-AV-$basic_string@GU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LanguageComponentsInstallerTelemetry::UninstallationRequest::StartActivity(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rax
  const struct _TlgProvider_t *v6; // rdi
  const WCHAR *v7; // rdx
  const GUID *v8; // rax
  UINT32 cData; // r10d
  DWORD CurrentThreadId; // [rsp+38h] [rbp-29h] BYREF
  __int64 v12; // [rsp+40h] [rbp-21h]
  LPCWSTR pwsz[4]; // [rsp+48h] [rbp-19h] BYREF
  _BYTE pData[32]; // [rsp+68h] [rbp+7h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+88h] [rbp+27h]
  int v16; // [rsp+90h] [rbp+2Fh]
  int v17; // [rsp+94h] [rbp+33h]
  _BYTE v18[16]; // [rsp+98h] [rbp+37h] BYREF

  v12 = -2LL;
  LanguageComponentsInstallerTelemetry::GetSerializedFeatureList((__int64)pwsz, a2, a3, a4);
  wil::ActivityBase<1,35184372088832,5>::zInternalStart(a1);
  v5 = *(_QWORD *)(a1 + 48);
  v6 = *(const struct _TlgProvider_t **)(v5 + 40);
  if ( *(_DWORD *)v6 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v5 + 40), 0x200000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v16 = 4;
    v17 = 0;
    v7 = (const WCHAR *)pwsz;
    if ( pwsz[3] >= (LPCWSTR)8 )
      v7 = pwsz[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, v7);
    v8 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(a1);
    TlgWrite(v6, &unk_1802A5A3D, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), v8, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<0,0,5>::EnsureWatchingCurrentThread(a1);
  return std::wstring::_Tidy(pwsz, 1, 0LL);
}
