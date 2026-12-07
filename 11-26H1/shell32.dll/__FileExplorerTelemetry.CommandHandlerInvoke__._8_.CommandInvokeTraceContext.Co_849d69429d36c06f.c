/*
 * XREFs of __FileExplorerTelemetry::CommandHandlerInvoke__::_8_::CommandInvokeTraceContext::CommandInvokeTraceContext_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@UAssociationFileElement@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 */

void __fastcall _FileExplorerTelemetry::CommandHandlerInvoke__::_8_::CommandInvokeTraceContext::CommandInvokeTraceContext_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  wistd::unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(*(_QWORD *)(a2 + 64) + 8LL));
}
