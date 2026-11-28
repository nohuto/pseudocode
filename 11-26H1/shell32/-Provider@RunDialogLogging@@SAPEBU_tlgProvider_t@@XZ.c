/*
 * XREFs of ?Provider@RunDialogLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18021BF44
 * Callers:
 *     ?StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QEAAXPEBD_N111@Z @ 0x18021AB04 (-StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QEAAXPEBD_N111@Z.c)
 *     ?StartActivityWithCorrelationVector@RunDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z @ 0x18021ACD4 (-StartActivityWithCorrelationVector@RunDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z.c)
 *     ?StartActivityWithCorrelationVector@BrowseDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z @ 0x18021AD98 (-StartActivityWithCorrelationVector@BrowseDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z.c)
 *     ?zInternalStart@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18021CBD4 (-zInternalStart@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x18030ED54 (--1-$_TlgActivityBase@V-$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x18030ED8C (--1-$_TlgActivityBase@V-$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0Is_ea_18030ED8C.c)
 *     ?AutoCompleteSelected@RunDialogLoggingTelemetry@@SAXXZ @ 0x18030F770 (-AutoCompleteSelected@RunDialogLoggingTelemetry@@SAXXZ.c)
 *     ?Cancel@RunDialogLoggingTelemetry@@SAXXZ @ 0x18030F968 (-Cancel@RunDialogLoggingTelemetry@@SAXXZ.c)
 *     ?Drop@RunDialogLoggingTelemetry@@SAXXZ @ 0x180310B7C (-Drop@RunDialogLoggingTelemetry@@SAXXZ.c)
 *     ?NotifyFailure@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180313740 (-NotifyFailure@-$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ?NotifyFailure@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180313A90 (-NotifyFailure@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180315794 (-Stop@-$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180315878 (-Stop@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StopActivity@BrowseDialog@RunDialogLoggingTelemetry@@MEAAXXZ @ 0x180315960 (-StopActivity@BrowseDialog@RunDialogLoggingTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@Execute@RunDialogLoggingTelemetry@@MEAAXXZ @ 0x180315BB0 (-StopActivity@Execute@RunDialogLoggingTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@RunDialog@RunDialogLoggingTelemetry@@MEAAXXZ @ 0x180315E00 (-StopActivity@RunDialog@RunDialogLoggingTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VRunDialogLogging@@@details@wil@@QEAAPEAVRunDialogLogging@@P6AXXZ@Z @ 0x180317AEC (-get@-$static_lazy@VRunDialogLogging@@@details@wil@@QEAAPEAVRunDialogLogging@@P6AXXZ@Z.c)
 */

const struct _tlgProvider_t *__fastcall RunDialogLogging::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<RunDialogLogging>::get(
                                             a1,
                                             _lambda_8b4293d23fb1b58f3bed9ed539b8604d_::_lambda_invoker_cdecl_)
                                         + 8);
}
