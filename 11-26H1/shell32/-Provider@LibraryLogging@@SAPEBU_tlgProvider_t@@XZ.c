/*
 * XREFs of ?Provider@LibraryLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1802698F8
 * Callers:
 *     ?StartActivity@AddLibraryLocation@LibraryTelemetry@@QEAAXW4LocationChangeEntryPoint@2@@Z @ 0x18021AF70 (-StartActivity@AddLibraryLocation@LibraryTelemetry@@QEAAXW4LocationChangeEntryPoint@2@@Z.c)
 *     ?StartActivity@RemoveLibraryLocation@LibraryTelemetry@@QEAAXW4LocationChangeEntryPoint@2@@Z @ 0x18021CC4C (-StartActivity@RemoveLibraryLocation@LibraryTelemetry@@QEAAXW4LocationChangeEntryPoint@2@@Z.c)
 *     ?zInternalStart@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180269880 (-zInternalStart@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x18051BBA0 (--1-$_TlgActivityBase@V-$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?NotifyFailure@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18051C200 (-NotifyFailure@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18051CD38 (-Stop@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?StopActivity@AddLibraryLocation@LibraryTelemetry@@MEAAXXZ @ 0x18051CE20 (-StopActivity@AddLibraryLocation@LibraryTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@RemoveLibraryLocation@LibraryTelemetry@@MEAAXXZ @ 0x18051F2E0 (-StopActivity@RemoveLibraryLocation@LibraryTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VLibraryLogging@@@details@wil@@QEAAPEAVLibraryLogging@@P6AXXZ@Z @ 0x18051D8EC (-get@-$static_lazy@VLibraryLogging@@@details@wil@@QEAAPEAVLibraryLogging@@P6AXXZ@Z.c)
 */

const struct _tlgProvider_t *__fastcall LibraryLogging::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<LibraryLogging>::get(
                                             a1,
                                             _lambda_346749b092d2d5c5bc6a30742eec3ae8_::_lambda_invoker_cdecl_)
                                         + 8);
}
