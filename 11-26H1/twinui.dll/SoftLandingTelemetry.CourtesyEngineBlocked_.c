/*
 * XREFs of ?CourtesyEngineBlocked_@SoftLandingTelemetry@@QEBAXPEBGI@Z
 * Callers:
 *     ??$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?Provider@SoftLandingLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

void __fastcall SoftLandingTelemetry::CourtesyEngineBlocked_(
        SoftLandingTelemetry *this,
        const unsigned __int16 *a2,
        int a3)
{
  const struct _tlgProvider_t *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  SoftLandingTelemetry *v9; // [rsp+40h] [rbp+8h] BYREF
  const WCHAR *v10; // [rsp+58h] [rbp+20h] BYREF

  v9 = this;
  v5 = SoftLandingLogging::Provider((__int64)this);
  if ( *(_DWORD *)v5 > 5u )
  {
    if ( tlgKeywordOn((__int64)v5, 0x400000000000LL) )
    {
      LODWORD(v9) = a3;
      v10 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v6,
        byte_180483C5F,
        v7,
        v8,
        &v10,
        (__int64)&v9);
    }
  }
}
