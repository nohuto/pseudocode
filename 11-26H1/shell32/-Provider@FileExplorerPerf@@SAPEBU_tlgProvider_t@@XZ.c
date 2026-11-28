/*
 * XREFs of ?Provider@FileExplorerPerf@@SAPEBU_tlgProvider_t@@XZ @ 0x180033054
 * Callers:
 *     ?StopActivity@ActionSourcePerf@FileExplorerPerf@@MEAAXXZ @ 0x180030E30 (-StopActivity@ActionSourcePerf@FileExplorerPerf@@MEAAXXZ.c)
 *     ?StopActivity@CommandHandlerInvokePerf@FileExplorerPerf@@MEAAXXZ @ 0x180031180 (-StopActivity@CommandHandlerInvokePerf@FileExplorerPerf@@MEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180031AEC (-Stop@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?ReportStopActivity@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x180031C0C (-ReportStopActivity@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@ActionSourcePerf@FileExplorerPerf@@QEAAXXZ @ 0x180032FB4 (-StartActivity@ActionSourcePerf@FileExplorerPerf@@QEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003315C (-zInternalStart@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?StartActivity@CommandHandlerInvokePerf@FileExplorerPerf@@QEAAXXZ @ 0x18003374C (-StartActivity@CommandHandlerInvokePerf@FileExplorerPerf@@QEAAXXZ.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VFileExplorerPerf@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@IEAA@XZ @ 0x18013C994 (--1-$_TlgActivityBase@V-$ActivityData@VFileExplorerPerf@@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?NotifyFailure@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1802E0670 (-NotifyFailure@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerPerf@@@details@wil@@QEAAPEAVFileExplorerPerf@@P6AXXZ@Z @ 0x180033074 (-get@-$static_lazy@VFileExplorerPerf@@@details@wil@@QEAAPEAVFileExplorerPerf@@P6AXXZ@Z.c)
 */

const struct _tlgProvider_t *__fastcall FileExplorerPerf::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<FileExplorerPerf>::get(
                                             a1,
                                             _lambda_16704c2d8e2672c92099dc4be94d60fb_::_lambda_invoker_cdecl_)
                                         + 8);
}
