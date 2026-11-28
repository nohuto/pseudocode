/*
 * XREFs of ?Provider@InputHostManagerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18004E400
 * Callers:
 *     ??1Completer@?$static_lazy@VInputHostManagerTelemetry@@@details@wil@@QEAA@XZ @ 0x18003F9FC (--1Completer@-$static_lazy@VInputHostManagerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?InputHostHiding_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x180248820 (-InputHostHiding_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     ?InputHostShowing_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@AEBUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x1802489CC (-InputHostShowing_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@AEBUtagRECT@@W4IHM_DISPLAY_MODE@@.c)
 *     ?InputPaneAppNotification_Hiding_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z @ 0x180248B10 (-InputPaneAppNotification_Hiding_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z.c)
 *     ?InputPaneAppNotification_Hiding_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z @ 0x180248B58 (-InputPaneAppNotification_Hiding_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z.c)
 *     ?InputPaneAppNotification_Showing_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x180248BA0 (-InputPaneAppNotification_Showing_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@AEBUtagRECT.c)
 *     ?InputPaneAppNotification_Showing_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z @ 0x180248C3C (-InputPaneAppNotification_Showing_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VInputHostManagerLogging@@@details@wil@@QEAAPEAVInputHostManagerLogging@@P6AXXZ@Z @ 0x18004E420 (-get@-$static_lazy@VInputHostManagerLogging@@@details@wil@@QEAAPEAVInputHostManagerLogging@@P6AX.c)
 */

const struct _tlgProvider_t *__fastcall InputHostManagerLogging::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<InputHostManagerLogging>::get(
                                             a1,
                                             _lambda_5d5ce01477171e7ec2fca8ebb4c93934_::_lambda_invoker_cdecl_)
                                         + 8);
}
