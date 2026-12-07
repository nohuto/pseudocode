/*
 * XREFs of ??1unique_hglobal_locked@wil@@QEAA@XZ
 * Callers:
 *     _MaliciousTextScanning::Scanner::GetClipboardBrowserSource_::_1_::dtor$1
 *     _MaliciousTextScanning::Scanner::GetClipboardTextContent_::_1_::dtor$2
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?GlobalUnlock@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 */

// attributes: thunk
void __fastcall wil::unique_hglobal_locked::~unique_hglobal_locked(void **this)
{
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(this);
}
