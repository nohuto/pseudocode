/*
 * XREFs of _anonymous_namespace_::TryGetTextFromProperty
 * Callers:
 *     _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion
 *     _anonymous_namespace_::TryLookupStringProperty
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?GetString@?$consume_Windows_Foundation_IPropertyValue@UIPropertyValue@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?TryLookup@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?ValueType@?$consume_Windows_Data_Json_IJsonValue@UIJsonValue@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
winrt::hstring *__fastcall anonymous_namespace_::TryGetTextFromProperty(
        winrt::hstring *this,
        void (__fastcall ****a2)(_QWORD, void *, _QWORD))
{
  void (__fastcall ***v3)(_QWORD, void *, _QWORD); // rcx
  void (__fastcall ***v4)(_QWORD, void *, __int64 *); // rbx
  void (__fastcall ***v5)(_QWORD, void *, __int64 *); // rax
  void (__fastcall ***v6)(_QWORD, void *, __int64 *); // rcx
  __int64 v7; // rdi
  __int64 v8; // r14
  __int64 v10; // [rsp+20h] [rbp-50h] BYREF
  __int64 v11[2]; // [rsp+28h] [rbp-48h] BYREF
  _DWORD *v12; // [rsp+38h] [rbp-38h] BYREF
  _DWORD v13[4]; // [rsp+40h] [rbp-30h] BYREF
  const unsigned __int16 *v14; // [rsp+50h] [rbp-20h]
  void (__fastcall ***v15)(_QWORD, void *, __int64 *); // [rsp+58h] [rbp-18h] BYREF

  v11[0] = (__int64)this;
  v3 = *a2;
  if ( *a2 )
  {
    v15 = 0LL;
    (**v3)(v3, &winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IPropertySet>, &v15);
    v4 = v15;
    v5 = v15;
  }
  else
  {
    v4 = 0LL;
    v5 = 0LL;
  }
  v15 = v4;
  if ( !v5 )
  {
LABEL_11:
    winrt::hstring::hstring(this, &pvData);
    goto LABEL_15;
  }
  v13[0] = 1;
  v13[1] = 5;
  v14 = L"#text";
  v12 = v13;
  v6 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::TryLookup(
                                                             &v15,
                                                             (winrt *)v11,
                                                             &v12);
  if ( v6 )
  {
    v10 = 0LL;
    (**v6)(v6, &winrt::impl::guid_v<winrt::Windows::Foundation::IPropertyValue>, &v10);
    v7 = v10;
    v8 = v10;
  }
  else
  {
    v7 = 0LL;
    v8 = 0LL;
  }
  v10 = v7;
  if ( v11[0] )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v11);
  }
  if ( !v8
    || (unsigned int)winrt::impl::consume_Windows_Data_Json_IJsonValue<winrt::Windows::Data::Json::IJsonValue>::ValueType(&v10) != 12 )
  {
    if ( v7 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v10);
    }
    goto LABEL_11;
  }
  winrt::impl::consume_Windows_Foundation_IPropertyValue<winrt::Windows::Foundation::IPropertyValue>::GetString(
    &v10,
    this);
  if ( v10 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v10);
  }
LABEL_15:
  if ( v4 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v15);
  }
  return this;
}
