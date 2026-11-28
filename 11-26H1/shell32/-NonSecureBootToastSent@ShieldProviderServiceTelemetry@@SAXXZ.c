/*
 * XREFs of ?NonSecureBootToastSent@ShieldProviderServiceTelemetry@@SAXXZ @ 0x1804D56A4
 * Callers:
 *     ?SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ @ 0x1804D641C (-SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18016F46C (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1801DCB60 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?get@?$static_lazy@VShieldProviderServiceLogging@@@details@wil@@QEAAPEAVShieldProviderServiceLogging@@P6AXXZ@Z @ 0x1804D8540 (-get@-$static_lazy@VShieldProviderServiceLogging@@@details@wil@@QEAAPEAVShieldProviderServiceLog.c)
 */

void __fastcall ShieldProviderServiceTelemetry::NonSecureBootToastSent(__int64 a1)
{
  _DWORD *v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_DWORD **)(wil::details::static_lazy<ShieldProviderServiceLogging>::get(
                      a1,
                      _lambda_c0ad734af16d5b40d4dae224750cb251_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *v1 > 5u && tlgKeywordOn((__int64)v1, 0x400000000000LL) )
  {
    v5 = 0x2000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      v2,
      byte_1806A75AE,
      v3,
      v4,
      (__int64)&v5);
  }
}
