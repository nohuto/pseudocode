/*
 * XREFs of ?MarshalObjectToPropertySet@SearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@QEAAXAEBUPropertySet@Collections@Foundation@Windows@6@@Z
 * Callers:
 *     ?MarshalObjectToPropertySet@?$produce@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@UIValueMarshalByPropertySet@Internal@Marshaling@Foundation@Windows@6@@impl@winrt@@UEAAHPEAX@Z
 * Callees:
 *     ??$as@U?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??$box_value@_N$0A@@winrt@@YA?AUIInspectable@Foundation@Windows@0@AEB_N@Z
 *     ??$box_value@H$0A@@winrt@@YA?AUIInspectable@Foundation@Windows@0@AEBH@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?box_value@winrt@@YA?AUIInspectable@Foundation@Windows@1@AEBUhstring@param@1@@Z
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@_KUhstring@winrt@@@Collections@Foundation@Windows@winrt@@_KUhstring@5@@impl@winrt@@QEBA@AEB_KAEBUhstring@param@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=3
void __fastcall winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs::MarshalObjectToPropertySet(
        winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs *this,
        const struct winrt::Windows::Foundation::Collections::PropertySet *a2)
{
  __int64 *lpVtbl; // rbx
  __int64 *v4; // rbx
  __int64 *v5; // rbx
  __int64 *v6; // rbx
  __int64 *v7; // rbx
  __int64 v8[4]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v10; // [rsp+80h] [rbp+20h] BYREF
  __int64 *v11; // [rsp+90h] [rbp+30h] BYREF
  __int64 v12; // [rsp+98h] [rbp+38h] BYREF

  winrt::Windows::Foundation::IUnknown::as<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::Windows::Foundation::IInspectable>>(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
    &v11);
  v8[0] = *((_QWORD *)this + 11);
  lpVtbl = (__int64 *)winrt::box_value((winrt *)&v10, (const struct winrt::param::hstring *)v8).lpVtbl;
  winrt::param::hstring::hstring((winrt::param::hstring *)v9, L"LaunchSourceTelemetryId");
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned __int64,winrt::hstring>,unsigned __int64,winrt::hstring>::Insert(
    &v11,
    v9,
    lpVtbl);
  if ( v10 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v10);
  }
  LODWORD(v10) = *((_DWORD *)this + 24);
  v4 = winrt::box_value<int,0>(&v12, &v10);
  winrt::param::hstring::hstring((winrt::param::hstring *)v9, L"ActivationMode");
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned __int64,winrt::hstring>,unsigned __int64,winrt::hstring>::Insert(
    &v11,
    v9,
    v4);
  if ( v12 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v12);
  }
  v5 = winrt::box_value<bool,0>(&v10, (char *)this + 136);
  winrt::param::hstring::hstring((winrt::param::hstring *)v9, L"PrelaunchActivated");
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned __int64,winrt::hstring>,unsigned __int64,winrt::hstring>::Insert(
    &v11,
    v9,
    v5);
  if ( v10 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v10);
  }
  v9[0] = *((_QWORD *)this + 18);
  v6 = (__int64 *)winrt::box_value((winrt *)&v10, (const struct winrt::param::hstring *)v9).lpVtbl;
  winrt::param::hstring::hstring((winrt::param::hstring *)v8, L"Arguments");
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned __int64,winrt::hstring>,unsigned __int64,winrt::hstring>::Insert(
    &v11,
    v8,
    v6);
  if ( v10 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v10);
  }
  LODWORD(v10) = *((_DWORD *)this + 31);
  v7 = winrt::box_value<int,0>(&v12, &v10);
  winrt::param::hstring::hstring((winrt::param::hstring *)v9, L"PreviousExecutionState");
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned __int64,winrt::hstring>,unsigned __int64,winrt::hstring>::Insert(
    &v11,
    v9,
    v7);
  if ( v12 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v12);
  }
  if ( *((_QWORD *)this + 13) )
  {
    winrt::param::hstring::hstring((winrt::param::hstring *)v9, L"SearchBoxPlacement");
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned __int64,winrt::hstring>,unsigned __int64,winrt::hstring>::Insert(
      &v11,
      v9,
      (__int64 *)this + 13);
  }
  if ( *((_QWORD *)this + 19) )
  {
    winrt::param::hstring::hstring((winrt::param::hstring *)v9, L"Host");
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned __int64,winrt::hstring>,unsigned __int64,winrt::hstring>::Insert(
      &v11,
      v9,
      (__int64 *)this + 19);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v11);
}
