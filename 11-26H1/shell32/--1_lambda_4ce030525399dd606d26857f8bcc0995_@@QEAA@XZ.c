/*
 * XREFs of ??1_lambda_4ce030525399dd606d26857f8bcc0995_@@QEAA@XZ @ 0x180331D58
 * Callers:
 *     ??$QueueDeferredTraceWork@V_lambda_4ce030525399dd606d26857f8bcc0995_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_4ce030525399dd606d26857f8bcc0995_@@K@Z @ 0x180330B8C (--$QueueDeferredTraceWork@V_lambda_4ce030525399dd606d26857f8bcc0995_@@@details@FileExplorerTelem.c)
 *     ??1?$CTaskWrapper@V_lambda_bbec87e3c4c41336f480f2caf762be30_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x180331E5C (--1-$CTaskWrapper@V_lambda_bbec87e3c4c41336f480f2caf762be30_@@@ComTaskPool@Internal@Windows@@UEA.c)
 *     ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z @ 0x180343A74 (-Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 */

void __fastcall _lambda_4ce030525399dd606d26857f8bcc0995_::~_lambda_4ce030525399dd606d26857f8bcc0995_(void **this)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(this + 1);
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(this, 0LL);
}
