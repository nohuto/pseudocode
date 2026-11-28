/*
 * XREFs of ?Provider@MonitorManagerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180044238
 * Callers:
 *     ?StartActivity@CreatePerMonitorComponents@MonitorManagerTelemetry@@QEAAXIPEAUHMONITOR__@@AEBUtagRECT@@_N@Z @ 0x180042CB8 (-StartActivity@CreatePerMonitorComponents@MonitorManagerTelemetry@@QEAAXIPEAUHMONITOR__@@AEBUtag.c)
 *     ?zInternalStart@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180043F8C (-zInternalStart@-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?StopActivity@CreatePerMonitorComponents@MonitorManagerTelemetry@@MEAAXXZ @ 0x180044000 (-StopActivity@CreatePerMonitorComponents@MonitorManagerTelemetry@@MEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180044334 (-Stop@-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?StartActivity@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXXZ @ 0x180044B1C (-StartActivity@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXI@Z @ 0x180044BB8 (-Stop@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXI@Z.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VMonitorManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@IEAA@XZ @ 0x180045B28 (--1-$_TlgActivityBase@V-$ActivityData@VMonitorManagerLogging@@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?NotifyFailure@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1802737E0 (-NotifyFailure@-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?StopActivity@ReconcileMonitors@MonitorManagerTelemetry@@MEAAXXZ @ 0x180274070 (-StopActivity@ReconcileMonitors@MonitorManagerTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VMonitorManagerLogging@@@details@wil@@QEAAPEAVMonitorManagerLogging@@P6AXXZ@Z @ 0x180044258 (-get@-$static_lazy@VMonitorManagerLogging@@@details@wil@@QEAAPEAVMonitorManagerLogging@@P6AXXZ@Z.c)
 */

const struct _tlgProvider_t *__fastcall MonitorManagerLogging::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<MonitorManagerLogging>::get(
                                             a1,
                                             _lambda_20f2a82e85f233a886e7ba6ba9664aba_::_lambda_invoker_cdecl_)
                                         + 8);
}
