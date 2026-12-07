/*
 * XREFs of ?Provider@PostBootReminderLogger@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??1?$_TlgActivityBase@V?$ActivityData@VPostBootReminderLogger@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ
 *     ?NotifyFailure@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 *     ?StartActivity@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAXXZ
 *     ?Stop@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAX_N@Z
 *     ?StopActivity@TempProfileWarningActivity@PostBootReminderTelemetry@@MEAAXXZ
 * Callees:
 *     ?get@?$static_lazy@VPostBootReminderLogger@@@details@wil@@QEAAPEAVPostBootReminderLogger@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall PostBootReminderLogger::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<PostBootReminderLogger>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_66dd243f91375b628a185376416ee2af_::_lambda_invoker_cdecl_)[1];
}
