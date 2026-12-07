/*
 * XREFs of _anonymous_namespace_::TryLookupStringProperty
 * Callers:
 *     _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion_0
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?TryLookup@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::TryGetTextFromProperty
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
winrt::hstring *__fastcall anonymous_namespace_::TryLookupStringProperty(
        winrt::hstring *this,
        _QWORD *a2,
        void (__fastcall ****a3)(_QWORD, void *, __int64 *))
{
  void (__fastcall ***v4)(_QWORD, void *, _QWORD); // rcx
  __int64 v6[2]; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v7[4]; // [rsp+30h] [rbp-30h] BYREF
  void (__fastcall ***v8)(_QWORD, void *, _QWORD); // [rsp+50h] [rbp-10h] BYREF

  v6[0] = (__int64)this;
  v7[0] = *a2;
  v4 = *(void (__fastcall ****)(_QWORD, void *, _QWORD))winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::TryLookup(
                                                          a3,
                                                          (winrt *)v6,
                                                          v7);
  v8 = 0LL;
  if ( v4 )
  {
    (**v4)(v4, &winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IPropertySet>, &v8);
  }
  if ( v6[0] )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v6);
  }
  anonymous_namespace_::TryGetTextFromProperty(this, &v8);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v8);
  return this;
}
