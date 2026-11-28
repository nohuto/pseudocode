/*
 * XREFs of ?ApplicationHost_SignalToSplashScreenAppReady@ApplicationHostTelemetry@@SAXXZ @ 0x180144EB8
 * Callers:
 *     ?_MaybeFireAppReady@CHostedApplicationActivationManager@@AEAAXXZ @ 0x180146360 (-_MaybeFireAppReady@CHostedApplicationActivationManager@@AEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180040BC4 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18009C450 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Provider@ApplicationHostLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1801459C0 (-Provider@ApplicationHostLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void ApplicationHostTelemetry::ApplicationHost_SignalToSplashScreenAppReady(void)
{
  const struct _tlgProvider_t *v0; // rcx
  __int64 v1; // rcx

  v0 = ApplicationHostLogging::Provider();
  if ( *(_DWORD *)v0 > 5u )
  {
    if ( tlgKeywordOn((__int64)v0, 0x200000000000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v1,
        byte_18046B25E,
        0LL);
  }
}
