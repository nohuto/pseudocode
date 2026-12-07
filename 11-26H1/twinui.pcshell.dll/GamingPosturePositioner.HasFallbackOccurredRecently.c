/*
 * XREFs of ?HasFallbackOccurredRecently@GamingPosturePositioner@@AEAA_NXZ
 * Callers:
 *     ?HandleUwpApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@_N@Z
 *     ?HandleWin32ApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 * Callees:
 *     ??$CheckedTimeSinceLastFallback@AEA_K@GamingPosturePositionerTelemetryProvider@@SAXAEA_K@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60149300@@@details@wil@@QEAA_NXZ
 *     ?Provider@GamingPosturePositionerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 */

char __fastcall GamingPosturePositioner::HasFallbackOccurredRecently(GamingPosturePositioner *this)
{
  __int64 v1; // rdi
  unsigned __int64 v2; // rbx
  __int64 v3; // rcx
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // r9
  unsigned __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 786) )
  {
    return 0;
  }
  if ( *((_BYTE *)this + 787) )
  {
    return 0;
  }
  v1 = *((_QWORD *)this + 99);
  if ( !v1 )
  {
    return 0;
  }
  v2 = GetTickCount64() - v1;
  v7 = v2;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
  {
    GamingPosturePositionerTelemetryProvider::CheckedTimeSinceLastFallback<unsigned __int64 &>((__int64 *)&v7);
  }
  if ( v2 >= 0x7530 )
  {
    return 0;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
  {
    v4 = GamingPosturePositionerTelemetryProvider::Provider(v3);
    if ( *(_DWORD *)v4 > 4u )
    {
      v7 = v2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        (__int64)v4,
        byte_180862464,
        0LL,
        v5,
        (__int64)&v7);
    }
  }
  return 1;
}
