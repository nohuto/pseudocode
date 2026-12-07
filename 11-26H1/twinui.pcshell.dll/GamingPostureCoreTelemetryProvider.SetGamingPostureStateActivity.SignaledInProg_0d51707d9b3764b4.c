/*
 * XREFs of ?SignaledInProgressStateChangeEvent@SetGamingPostureStateActivity@GamingPostureCoreTelemetryProvider@@QEAAXXZ
 * Callers:
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::SetGamingPostureStateAsync$_ResumeCoro$1
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?Provider@GamingPostureCoreTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 */

void __fastcall GamingPostureCoreTelemetryProvider::SetGamingPostureStateActivity::SignaledInProgressStateChangeEvent(
        GamingPostureCoreTelemetryProvider::SetGamingPostureStateActivity *this)
{
  const struct _tlgProvider_t *v2; // rax

  v2 = GamingPostureCoreTelemetryProvider::Provider((__int64)this);
  if ( *(_DWORD *)v2 > 5u )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v2,
      byte_1808334CF,
      (const GUID *)(*((_QWORD *)this + 34) + 8LL));
  }
}
