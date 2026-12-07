/*
 * XREFs of ?Provider@DiscoverablityManagerLogger@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??$FallbackTriggerConditionMet@W4InvokeType@@@DiscoverablityManagerTelemetry@@SAX$$QEAW4InvokeType@@@Z
 *     ?FocusChangedConditionMet@DiscoverablityManagerTelemetry@@SAXXZ
 *     ?SnappedChangedConditionMet@DiscoverablityManagerTelemetry@@SAXXZ
 * Callees:
 *     ?get@?$static_lazy@VDiscoverablityManagerLogger@@@details@wil@@QEAAPEAVDiscoverablityManagerLogger@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall DiscoverablityManagerLogger::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<DiscoverablityManagerLogger>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_81411513ad094842fbc17151a1395e28_::_lambda_invoker_cdecl_)[1];
}
