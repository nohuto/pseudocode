/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 * Callers:
 *     _GetPidlsFromTaskbarLayout_::_1_::dtor$10
 *     _GetPidlsFromTaskbarLayout_::_1_::dtor$8
 *     _GetPidlsFromTaskbarLayout_::_1_::dtor$9
 *     _StateRepoNewMenuCache::GetAppPackageInfo_::_1_::dtor$11
 *     _StateRepoNewMenuCache::GetAppPackageInfo_::_1_::dtor$3
 *     _StateRepoNewMenuCache::GetAppPackageInfo_::_1_::dtor$4
 *     _StateRepoNewMenuCache::GetAppPackageInfo_::_1_::dtor$6
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ
 */

// attributes: thunk
void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(
        HSTRING *this)
{
  Windows::Internal::String::~String(this);
}
