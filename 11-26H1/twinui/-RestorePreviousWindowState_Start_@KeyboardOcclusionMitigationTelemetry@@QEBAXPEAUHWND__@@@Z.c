/*
 * XREFs of ?RestorePreviousWindowState_Start_@KeyboardOcclusionMitigationTelemetry@@QEBAXPEAUHWND__@@@Z @ 0x18024D970
 * Callers:
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z @ 0x18024EE08 (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18007D278 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Provider@KeyboardOcclusionMitigationLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18009B6BC (-Provider@KeyboardOcclusionMitigationLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall KeyboardOcclusionMitigationTelemetry::RestorePreviousWindowState_Start_(
        KeyboardOcclusionMitigationTelemetry *this,
        KeyboardOcclusionMitigationTelemetry *a2)
{
  const struct _tlgProvider_t *v3; // rax
  __int64 v4; // r9
  KeyboardOcclusionMitigationTelemetry *v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = this;
  v3 = KeyboardOcclusionMitigationLogging::Provider((__int64)this);
  if ( *(_DWORD *)v3 > 5u )
  {
    v5 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)v3,
      byte_1804790AF,
      0LL,
      v4,
      (__int64)&v5);
  }
}
