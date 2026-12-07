/*
 * XREFs of ?DisclaimerShouldBeVisible@CGetPropertiesWorkItem@@AEAA_NXZ
 * Callers:
 *     ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ
 * Callees:
 *     ??$IndexerCacheHit@_N@StatusBarModuleTelemetry@@SAX$$QEA_N@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?AttemptedCompleteIndexerCheck@StatusBarModuleTelemetry@@SAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?IsFastPath@@YA_NPEBGW4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z
 *     __security_check_cookie
 */

bool __fastcall CGetPropertiesWorkItem::DisclaimerShouldBeVisible(CGetPropertiesWorkItem *this)
{
  const unsigned __int16 *v2; // rax
  __int64 v3; // rcx
  const unsigned __int16 *v5; // rax
  char v6[4]; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+24h] [rbp-14h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::GetImpl'::`2'::impl);
  v7 = 0;
  v2 = winrt::hstring::c_str((CGetPropertiesWorkItem *)((char *)this + 144));
  if ( IsFastPath((__int64)v2, 1u, (__int64)&v7) )
  {
    v6[0] = 1;
    StatusBarModuleTelemetry::IndexerCacheHit<bool>(v6);
    return 1;
  }
  else if ( v7 == 1 )
  {
    StatusBarModuleTelemetry::AttemptedCompleteIndexerCheck(v3);
    v5 = winrt::hstring::c_str((CGetPropertiesWorkItem *)((char *)this + 144));
    return IsFastPath((__int64)v5, 0, 0LL);
  }
  else
  {
    v6[0] = 0;
    StatusBarModuleTelemetry::IndexerCacheHit<bool>(v6);
    return 0;
  }
}
