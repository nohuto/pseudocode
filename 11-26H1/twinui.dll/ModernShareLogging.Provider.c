/*
 * XREFs of ?Provider@ModernShareLogging@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??1?$_TlgActivityBase@V?$ActivityData@VModernShareLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ
 *     ?NotifyFailure@?$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 *     ?PickerUIRendered@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ
 *     ?StopActivity@ModernShareFlow@ModernShareTelemetry@@MEAAXXZ
 *     ?StoreLinkActivated@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ
 * Callees:
 *     ?get@?$static_lazy@VModernShareLogging@@@details@wil@@QEAAPEAVModernShareLogging@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall ModernShareLogging::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<ModernShareLogging>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_69de1e5f4af9339dc6517a8fecd7d8da_::_lambda_invoker_cdecl_)[1];
}
