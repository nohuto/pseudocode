/*
 * XREFs of ?Provider@GamingUnderlayHostTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??1?$_TlgActivityBase@V?$ActivityData@VGamingUnderlayHostTelemetryProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VGamingUnderlayHostTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ
 *     ?NotifyFailure@?$ActivityBase@VGamingUnderlayHostTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 *     ?StopActivity@CleanupUnderlayActivity@GamingUnderlayHostTelemetryProvider@@MEAAXXZ
 *     ?StopActivity@DismissActivity@GamingUnderlayHostTelemetryProvider@@MEAAXXZ
 *     ?StopActivity@ShowActivity@GamingUnderlayHostTelemetryProvider@@MEAAXXZ
 * Callees:
 *     ?get@?$static_lazy@VGamingUnderlayHostTelemetryProvider@@@details@wil@@QEAAPEAVGamingUnderlayHostTelemetryProvider@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall GamingUnderlayHostTelemetryProvider::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<GamingUnderlayHostTelemetryProvider>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_29c3bd45b5260b122637c790baa05413_::_lambda_invoker_cdecl_)[1];
}
