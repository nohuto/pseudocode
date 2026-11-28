/*
 * XREFs of ?Provider@KeyboardOcclusionMitigationLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18009B6BC
 * Callers:
 *     ?InputHostHiding_@KeyboardOcclusionMitigationTelemetry@@QEBAXPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x18009B528 (-InputHostHiding_@KeyboardOcclusionMitigationTelemetry@@QEBAXPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     ?RestoreAllWindows_Start@KeyboardOcclusionMitigationTelemetry@@SAXXZ @ 0x18009B5EC (-RestoreAllWindows_Start@KeyboardOcclusionMitigationTelemetry@@SAXXZ.c)
 *     ??1Completer@?$static_lazy@VKeyboardOcclusionMitigationTelemetry@@@details@wil@@QEAA@XZ @ 0x1800BEEC4 (--1Completer@-$static_lazy@VKeyboardOcclusionMitigationTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??$RestoreAllWindows_Stop@AEA_N@KeyboardOcclusionMitigationTelemetry@@SAXAEA_N@Z @ 0x180103F44 (--$RestoreAllWindows_Stop@AEA_N@KeyboardOcclusionMitigationTelemetry@@SAXAEA_N@Z.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VKeyboardOcclusionMitigationLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x18024CF98 (--1-$_TlgActivityBase@V-$ActivityData@VKeyboardOcclusionMitigationLogging@@U_TlgReflectorTag_Par.c)
 *     ?InputHostShowing_@KeyboardOcclusionMitigationTelemetry@@QEBAXPEAUHWND__@@AEBUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x18024D288 (-InputHostShowing_@KeyboardOcclusionMitigationTelemetry@@QEBAXPEAUHWND__@@AEBUtagRECT@@W4IHM_DIS.c)
 *     ?NotifyFailure@?$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18024D4F0 (-NotifyFailure@-$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_Tl.c)
 *     ?RestorePreviousWindowState_Start_@KeyboardOcclusionMitigationTelemetry@@QEBAXPEAUHWND__@@@Z @ 0x18024D970 (-RestorePreviousWindowState_Start_@KeyboardOcclusionMitigationTelemetry@@QEBAXPEAUHWND__@@@Z.c)
 *     ?RestorePreviousWindowState_Stop_@KeyboardOcclusionMitigationTelemetry@@QEBAXPEAUHWND__@@_N@Z @ 0x18024D9B8 (-RestorePreviousWindowState_Stop_@KeyboardOcclusionMitigationTelemetry@@QEBAXPEAUHWND__@@_N@Z.c)
 *     ?StartActivity@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXXZ @ 0x18024DA18 (-StartActivity@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXXZ.c)
 *     ?Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXUtagRECT@@0000PEBGW4IHM_DISPLAY_MODE@@_N33333@Z @ 0x18024DB2C (-Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXUtagRECT@@0000PEBGW4IHM_DISPLAY_MODE@.c)
 *     ?StopActivity@Mitigated@KeyboardOcclusionMitigationTelemetry@@MEAAXXZ @ 0x18024E1F0 (-StopActivity@Mitigated@KeyboardOcclusionMitigationTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VKeyboardOcclusionMitigationLogging@@@details@wil@@QEAAPEAVKeyboardOcclusionMitigationLogging@@P6AXXZ@Z @ 0x18009B6DC (-get@-$static_lazy@VKeyboardOcclusionMitigationLogging@@@details@wil@@QEAAPEAVKeyboardOcclusionM.c)
 */

const struct _tlgProvider_t *__fastcall KeyboardOcclusionMitigationLogging::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<KeyboardOcclusionMitigationLogging>::get(
                                             a1,
                                             _lambda_24b97ecbfe38ab0aee408a4705882b7f_::_lambda_invoker_cdecl_)
                                         + 8);
}
