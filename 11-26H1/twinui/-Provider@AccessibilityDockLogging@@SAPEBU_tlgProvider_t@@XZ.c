/*
 * XREFs of ?Provider@AccessibilityDockLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180117F8C
 * Callers:
 *     ??1?$_TlgActivityBase@V?$ActivityData@VAccessibilityDockLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1801172C4 (--1-$_TlgActivityBase@V-$ActivityData@VAccessibilityDockLogging@@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?NotifyFailure@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180117C40 (-NotifyFailure@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     ?StartActivity@DockWindow@AccessibilityDockTelemetry@@QEAAXXZ @ 0x18011832C (-StartActivity@DockWindow@AccessibilityDockTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@GetAvailableSize@AccessibilityDockTelemetry@@QEAAXXZ @ 0x1801183DC (-StartActivity@GetAvailableSize@AccessibilityDockTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ReserveDockingSpace@AccessibilityDockTelemetry@@QEAAXXZ @ 0x18011848C (-StartActivity@ReserveDockingSpace@AccessibilityDockTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@UndockWindow@AccessibilityDockTelemetry@@QEAAXXZ @ 0x18011853C (-StartActivity@UndockWindow@AccessibilityDockTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801185EC (-Stop@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?StopActivity@DockWindow@AccessibilityDockTelemetry@@MEAAXXZ @ 0x1801186D0 (-StopActivity@DockWindow@AccessibilityDockTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@GetAvailableSize@AccessibilityDockTelemetry@@MEAAXXZ @ 0x180118900 (-StopActivity@GetAvailableSize@AccessibilityDockTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ReserveDockingSpace@AccessibilityDockTelemetry@@MEAAXXZ @ 0x180118B30 (-StopActivity@ReserveDockingSpace@AccessibilityDockTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@UndockWindow@AccessibilityDockTelemetry@@MEAAXXZ @ 0x180118D60 (-StopActivity@UndockWindow@AccessibilityDockTelemetry@@MEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180119474 (-zInternalStart@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflecto.c)
 * Callees:
 *     ?get@?$static_lazy@VAccessibilityDockLogging@@@details@wil@@QEAAPEAVAccessibilityDockLogging@@P6AXXZ@Z @ 0x180119358 (-get@-$static_lazy@VAccessibilityDockLogging@@@details@wil@@QEAAPEAVAccessibilityDockLogging@@P6.c)
 */

const struct _tlgProvider_t *__fastcall AccessibilityDockLogging::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<AccessibilityDockLogging>::get(
                                             a1,
                                             _lambda_22c4dee52b75c6f29a72f819f272a64f_::_lambda_invoker_cdecl_)
                                         + 8);
}
