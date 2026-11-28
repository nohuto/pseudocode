/*
 * XREFs of ?TryGetXmlContentFromPropertySet@WindowsTip@UI@Internal@Windows@@YA?AV?$optional@Uhstring@winrt@@@std@@AEBU?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@4winrt@@V?$basic_string_view@GU?$char_traits@G@std@@@6@@Z @ 0x18032EFDC
 * Callers:
 *     ?CreateSoftLandingExtension@WindowsTip@UI@Internal@Windows@@YA?AUISoftLandingExtension@Shell@2WindowsUdk@winrt@@XZ @ 0x180326FA0 (-CreateSoftLandingExtension@WindowsTip@UI@Internal@Windows@@YA-AUISoftLandingExtension@Shell@2Wi.c)
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1801FE994 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801FEC24 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802075E0 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180207674 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x180207C18 (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x180208434 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??$as@Uhstring@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ @ 0x180322860 (--$as@Uhstring@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA-A_PXZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180325114 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18032B764 (-HasKey@-$consume_Windows_Foundation_Collections_IMap@U-$IMap@Uhstring@winrt@@UIInspectable@Foun.c)
 *     ?Lookup@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18032C86C (-Lookup@-$consume_Windows_Foundation_Collections_IMap@U-$IMap@Uhstring@winrt@@UIInspectable@Foun.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Internal::UI::WindowsTip::TryGetXmlContentFromPropertySet(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, _QWORD, void **); // rbx
  struct IUnknown *v7; // rdx
  void **v8; // rax
  int v9; // eax
  __int64 (__fastcall ***v10)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 *v11; // rbx
  int v12; // eax
  winrt *v13; // rax
  __int64 *v14; // rax
  __int64 v15; // rcx
  __int64 *v17; // [rsp+28h] [rbp-58h] BYREF
  volatile signed __int32 *v18; // [rsp+30h] [rbp-50h] BYREF
  __int64 v19; // [rsp+38h] [rbp-48h] BYREF
  __int128 v20; // [rsp+40h] [rbp-40h]
  _QWORD v21[5]; // [rsp+58h] [rbp-28h] BYREF
  __int64 *v22; // [rsp+A8h] [rbp+28h] BYREF
  __int64 (__fastcall ***v23)(_QWORD, void *, __int64 **); // [rsp+B8h] [rbp+38h] BYREF

  winrt::param::hstring::hstring((winrt::param::hstring *)v21, a3);
  v23 = 0LL;
  LODWORD(v19) = 0;
  v20 = 0LL;
  v5 = *a2;
  v6 = *(__int64 (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v5 + 48LL);
  v8 = winrt::put_abi((winrt *)&v23, v7);
  v9 = v6(v5, v21[0], v8);
  if ( v9 != -2147483637 && v9 != -2147467259 && v9 != -2147024894 )
    winrt::check_hresult((int *)&v22, v9, (__int64)&v19);
  v10 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v23;
  if ( v23 )
  {
    v17 = 0LL;
    LODWORD(v19) = 0;
    v20 = 0LL;
    v12 = (**v23)(
            v23,
            &winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::Windows::Foundation::IInspectable>>,
            &v17);
    winrt::check_hresult((int *)&v22, v12, (__int64)&v19);
    v11 = v17;
    v22 = v17;
    v10 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v23;
  }
  else
  {
    v22 = 0LL;
    v11 = 0LL;
  }
  if ( v10 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v23);
  if ( v11 )
  {
    winrt::param::hstring::hstring((winrt::param::hstring *)&v19, L"#text");
    if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::Windows::Foundation::IInspectable>,winrt::hstring,winrt::Windows::Foundation::IInspectable>::HasKey(
           &v22,
           &v19) )
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)&v19, L"#text");
      v13 = winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::Windows::Foundation::IInspectable>,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Lookup(
              (__int64 *)&v22,
              (winrt *)&v17,
              &v19);
      v14 = (__int64 *)winrt::Windows::Foundation::IUnknown::as<winrt::hstring>(
                         (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v13,
                         (__int64)&v18);
      v15 = *v14;
      *v14 = 0LL;
      *(_QWORD *)a1 = v15;
      *(_BYTE *)(a1 + 8) = 1;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v18);
      if ( v17 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v17);
    }
    else
    {
      *(_BYTE *)(a1 + 8) = 0;
    }
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v22);
  }
  else
  {
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v22);
    *(_BYTE *)(a1 + 8) = 0;
  }
  return a1;
}
