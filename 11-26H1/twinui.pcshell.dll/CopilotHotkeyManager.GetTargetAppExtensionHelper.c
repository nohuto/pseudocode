/*
 * XREFs of ?GetTargetAppExtensionHelper@CopilotHotkeyManager@@AEAA?AUPropertyDetails@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPropertySet@Collections@Foundation@Windows@winrt@@@Z
 * Callers:
 *     ?GetTargetAppExtensionDetails@CopilotHotkeyManager@@AEAA?AUTargetAppExtensionDetails@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ??$unbox_value_or@Uhstring@winrt@@$0A@@winrt@@YA?AUhstring@0@AEBUIInspectable@Foundation@Windows@0@AEBU1param@0@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?Lookup@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?stoi@std@@YAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CopilotHotkeyManager::GetTargetAppExtensionHelper(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *a4)
{
  void (__fastcall ***v7)(_QWORD, void *, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)); // rcx
  __int64 (__fastcall ***v8)(_QWORD, void *, __int64 *); // rdi
  winrt *v9; // rax
  winrt::hstring *v10; // rax
  const unsigned __int16 *v11; // rax
  wchar_t *v12; // rdx
  __int64 v13; // r8
  winrt *v14; // rax
  winrt::hstring *v15; // rax
  unsigned __int16 *v16; // rax
  __int64 (__fastcall ***v18)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-E0h] BYREF
  __int64 v19; // [rsp+28h] [rbp-D8h] BYREF
  volatile signed __int32 *v20; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21[2]; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v22[5]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v23[4]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v24[5]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v25[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v26; // [rsp+D8h] [rbp-28h]
  wchar_t String[16]; // [rsp+E0h] [rbp-20h] BYREF

  v20 = (volatile signed __int32 *)a2;
  v24[4] = a3;
  v22[4] = a4;
  v25[0] = 0LL;
  v25[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v25[0]) = 0;
  v26 = 0LL;
  winrt::param::hstring::hstring((__int64)String, a3);
  if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::HasKey(
         (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a4,
         String) )
  {
    winrt::param::hstring::hstring((__int64)v24, a3);
    v7 = *(void (__fastcall ****)(_QWORD, void *, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Lookup((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a4, (winrt *)v21, v24);
    v18 = 0LL;
    if ( v7 )
    {
      (**v7)(v7, &winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IPropertySet>, &v18);
      v8 = v18;
    }
    else
    {
      v8 = 0LL;
    }
    if ( v21[0] )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v21);
    }
    if ( v8 )
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)String, L"@MessageWParam");
      if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::HasKey(
             &v18,
             String) )
      {
        LOBYTE(v26) = 1;
        winrt::param::hstring::hstring((winrt::param::hstring *)v22, L"0");
        winrt::param::hstring::hstring((winrt::param::hstring *)v23, L"@MessageWParam");
        v9 = winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Lookup(
               &v18,
               (winrt *)&v19,
               v23);
        v10 = winrt::unbox_value_or<winrt::hstring,0>(
                (winrt::hstring *)&v20,
                (void (__fastcall ****)(_QWORD, void *, __int64 *))v9,
                (const struct winrt::hstring *)v22);
        v11 = winrt::hstring::c_str(v10);
        std::wstring::wstring((__int64)String, (__int64)v11);
        HIDWORD(v26) = std::stoi(String, v12, v13);
        std::wstring::_Tidy_deallocate((__int64)String);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v20);
        if ( v19 )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v19);
        }
      }
      winrt::param::hstring::hstring((winrt::param::hstring *)v22, L"#text");
      if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::HasKey(
             &v18,
             v22) )
      {
        winrt::param::hstring::hstring((winrt::param::hstring *)v23, &pvData);
        winrt::param::hstring::hstring((winrt::param::hstring *)v22, L"#text");
        v14 = winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Lookup(
                &v18,
                (winrt *)&v19,
                v22);
        v15 = winrt::unbox_value_or<winrt::hstring,0>(
                (winrt::hstring *)&v20,
                (void (__fastcall ****)(_QWORD, void *, __int64 *))v14,
                (const struct winrt::hstring *)v23);
        v16 = (unsigned __int16 *)winrt::hstring::c_str(v15);
        std::wstring::operator=((void **)v25, v16);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v20);
        if ( v19 )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v19);
        }
      }
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
  }
  std::wstring::wstring(a2, (__int64)v25);
  *(_BYTE *)(a2 + 32) = v26;
  *(_DWORD *)(a2 + 36) = HIDWORD(v26);
  std::wstring::_Tidy_deallocate((__int64)v25);
  std::wstring::_Tidy_deallocate((__int64)a3);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(a4);
  return a2;
}
