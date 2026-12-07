/*
 * XREFs of ?Provider@DisplayLogging@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??1?$_TlgActivityBase@V?$ActivityData@VDisplayLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ
 *     ?NotifyFailure@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 *     ?StartActivity@TopologyChangeActivity@DisplayTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopActivity@TopologyChangeActivity@DisplayTelemetry@@MEAAXXZ
 *     ?TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QEAAXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_CHANGE_SOURCE@@@Z
 * Callees:
 *     ?get@?$static_lazy@VDisplayLogging@@@details@wil@@QEAAPEAVDisplayLogging@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall DisplayLogging::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<DisplayLogging>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_d2036a821cdbc640366c85c9b2e11873_::_lambda_invoker_cdecl_)[1];
}
