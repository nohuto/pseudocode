/*
 * XREFs of ?FallbackWindowActivated@GamingPosturePositioner@@QEAAX_N@Z
 * Callers:
 *     ?FallbackWindowActivated@GamingFallbackWindow@@AEAAX_N@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60149300@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61038858@@@details@wil@@QEAA_NXZ
 *     ?CancelViewFallbackTimer@GamingPosturePositioner@@AEAAXXZ
 *     ?HandleViewFallback@GamingPosturePositioner@@AEAAX_N@Z
 *     ?Provider@GamingPosturePositionerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 */

void __fastcall GamingPosturePositioner::FallbackWindowActivated(GamingPosturePositioner *this, char a2)
{
  __int64 v4; // rcx
  const struct _tlgProvider_t *v5; // rax

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61038858>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61038858>::GetImpl'::`2'::impl) )
  {
    if ( !a2 )
    {
      GamingPosturePositioner::CancelViewFallbackTimer(this);
      return;
    }
  }
  else if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
  {
    v5 = GamingPosturePositionerTelemetryProvider::Provider(v4);
    if ( *(_DWORD *)v5 > 4u )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)v5,
        byte_1808625DE,
        0LL);
    }
  }
  GamingPosturePositioner::HandleViewFallback(this, 1);
}
