/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fb6f3cda9fe398b4be736e5bd440d05f___::_CTaskWrapper__lambda_fb6f3cda9fe398b4be736e5bd440d05f___ @ 0x180381784
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fb6f3cda9fe398b4be736e5bd440d05f___::_scalar_deleting_destructor_ @ 0x180381B40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fb6f3cda9fe398b4be736e5bd440d05f___--_scala.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fb6f3cda9fe398b4be736e5bd440d05f___::_CTaskWrapper__lambda_fb6f3cda9fe398b4be736e5bd440d05f___(
        __int64 a1)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)(a1 + 24));
  *(_DWORD *)(a1 + 12) = -1073741823;
}
