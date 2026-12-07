/*
 * XREFs of ??$IsC2DAllowedByPolicy@_N_NAEA_NAEB_NAEB_N@AIXTelemetry@@SAX$$QEA_N0AEA_NAEB_N2@Z
 * Callers:
 *     ?IsC2DAllowedOnDeviceByPolicy@AIXPolicyHelper@@YA_NXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3333@Z
 *     ?get@?$static_lazy@VAIXTelemetryLogging@@@details@wil@@QEAAPEAVAIXTelemetryLogging@@P6AXXZ@Z
 */

int __fastcall AIXTelemetry::IsC2DAllowedByPolicy<bool,bool,bool &,bool const &,bool const &>(
        _BYTE *a1,
        char *a2,
        char *a3,
        char *a4,
        _BYTE *a5)
{
  __int64 *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  _DWORD *v12; // rcx
  char v14; // [rsp+50h] [rbp-18h] BYREF
  char v15; // [rsp+51h] [rbp-17h] BYREF
  char v16; // [rsp+52h] [rbp-16h] BYREF
  char v17; // [rsp+53h] [rbp-15h] BYREF
  _BYTE v18[12]; // [rsp+54h] [rbp-14h] BYREF

  v9 = wil::details::static_lazy<AIXTelemetryLogging>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_945080ad272e394bfcbba9388ab05f77_::_lambda_invoker_cdecl_);
  v12 = (_DWORD *)v9[1];
  if ( *v12 > 5u )
  {
    LOBYTE(v11) = *a5;
    v15 = *a4;
    v16 = *a3;
    v17 = *a2;
    v18[0] = *a1;
    v14 = v11;
    LODWORD(v9) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
                    (__int64)v12,
                    byte_18086DB1F,
                    v10,
                    v11,
                    (__int64)v18,
                    (__int64)&v17,
                    (__int64)&v16,
                    (__int64)&v15,
                    (__int64)&v14);
  }
  return (int)v9;
}
