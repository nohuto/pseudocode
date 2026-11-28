/*
 * XREFs of ??1ItemsViewDisplayTraceContext@?4??UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@U_GUID@@IPEBDJ@Z@QEAA@XZ @ 0x180236288
 * Callers:
 *     ??$QueueDeferredTraceWork@V_lambda_9b6382a66843db6d9696c54c4d76b3e2_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_9b6382a66843db6d9696c54c4d76b3e2_@@K@Z @ 0x180330CC0 (--$QueueDeferredTraceWork@V_lambda_9b6382a66843db6d9696c54c4d76b3e2_@@@details@FileExplorerTelem.c)
 *     ??1_lambda_9b6382a66843db6d9696c54c4d76b3e2_@@QEAA@XZ @ 0x180331D80 (--1_lambda_9b6382a66843db6d9696c54c4d76b3e2_@@QEAA@XZ.c)
 *     ??1?$CTaskWrapper@V_lambda_aadf0edeba550b30300b79c77fc03f8d_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x180331E34 (--1-$CTaskWrapper@V_lambda_aadf0edeba550b30300b79c77fc03f8d_@@@ComTaskPool@Internal@Windows@@UEA.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 */

void __fastcall `FileExplorerTelemetry::UIItemsView_ItemsViewFinishedDisplaying_'::`5'::ItemsViewDisplayTraceContext::~ItemsViewDisplayTraceContext(
        void **a1)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(a1 + 4);
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(a1, 0LL);
}
