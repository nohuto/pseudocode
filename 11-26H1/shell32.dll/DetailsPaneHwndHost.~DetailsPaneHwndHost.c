/*
 * XREFs of ??1DetailsPaneHwndHost@@UEAA@XZ
 * Callers:
 *     ??_EDetailsPaneHwndHost@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?DetachDetailsPaneView@DetailsPaneHwndHost@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall DetailsPaneHwndHost::~DetailsPaneHwndHost(DetailsPaneHwndHost *this)
{
  *(_QWORD *)this = &DetailsPaneHwndHost::`vftable';
  DetailsPaneHwndHost::DetachDetailsPaneView(this);
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)this + 42);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 41);
  DirectUI::HWNDHost::~HWNDHost(this);
}
