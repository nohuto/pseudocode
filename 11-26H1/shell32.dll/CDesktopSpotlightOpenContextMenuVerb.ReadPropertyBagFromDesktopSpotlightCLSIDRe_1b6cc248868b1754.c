/*
 * XREFs of ?ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode@CDesktopSpotlightOpenContextMenuVerb@@AEAAJXZ
 * Callers:
 *     ?GetState@CDesktopSpotlightOpenContextMenuVerb@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?Invoke@CDesktopSpotlightOpenContextMenuVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??$_Replace@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_K_KQEBG0@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TrimWhiteSpaceFromString@CDesktopSpotlightOpenContextMenuVerb@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V23@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyBag@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall CDesktopSpotlightOpenContextMenuVerb::ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode(
        CDesktopSpotlightOpenContextMenuVerb *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  char **v5; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  void **v9; // rax
  HRESULT StrAlloc; // eax
  __m128i *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rdx
  unsigned __int64 v15; // rax
  char *v16[4]; // [rsp+38h] [rbp-81h] BYREF
  char *v17[4]; // [rsp+58h] [rbp-61h] BYREF
  char *v18[4]; // [rsp+78h] [rbp-41h] BYREF
  IPropertyBag *propBag; // [rsp+98h] [rbp-21h] BYREF
  _WORD *v20; // [rsp+A0h] [rbp-19h] BYREF
  char *v21[4]; // [rsp+A8h] [rbp-11h] BYREF
  __m128i Src; // [rsp+C8h] [rbp+Fh] BYREF
  __int64 v23; // [rsp+D8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  propBag = 0LL;
  v2 = std::wstring::wstring(v16, L"shell\\SpotlightClick");
  v3 = std::wstring::wstring(v18, L"Software\\Classes\\CLSID\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}");
  v4 = (_QWORD *)std::operator+<unsigned short>((__int64)v17, v3, L"\\");
  std::operator+<unsigned short>((__int64 *)v21, v4, v2);
  std::wstring::_Tidy_deallocate(v17);
  std::wstring::_Tidy_deallocate(v18);
  std::wstring::_Tidy_deallocate(v16);
  if ( propBag )
  {
    winrt::com_ptr<IPropertyBag>::unconditional_release_ref((__int64 *)&propBag);
  }
  v5 = v21;
  if ( v21[3] > (char *)7 )
  {
    v5 = (char **)v21[0];
  }
  v6 = SHCreatePropertyBagOnRegKey(
         -2147483647LL,
         (__int64)v5,
         0LL,
         (__int64)&GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         (__int64)&propBag);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      260LL,
      (__int64)"shell\\shell32\\unicpp\\desktopspotlightcontextmenu.cpp",
      (const char *)(unsigned int)v6);
LABEL_7:
    std::wstring::_Tidy_deallocate(v21);
    if ( propBag )
    {
      winrt::com_ptr<IPropertyBag>::unconditional_release_ref((__int64 *)&propBag);
    }
    return v7;
  }
  if ( !propBag )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      261LL,
      (__int64)"shell\\shell32\\unicpp\\desktopspotlightcontextmenu.cpp",
      (const char *)0x80072EE5LL);
LABEL_22:
    std::wstring::_Tidy_deallocate(v21);
    if ( propBag )
    {
      winrt::com_ptr<IPropertyBag>::unconditional_release_ref((__int64 *)&propBag);
    }
    return 2147954405LL;
  }
  v20 = 0LL;
  v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v20);
  StrAlloc = PSPropertyBag_ReadStrAlloc(propBag, L"EdgeUri", (PWSTR *)v9);
  v7 = StrAlloc;
  if ( StrAlloc < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      264LL,
      (__int64)"shell\\shell32\\unicpp\\desktopspotlightcontextmenu.cpp",
      (const char *)(unsigned int)StrAlloc);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v20);
    goto LABEL_7;
  }
  if ( !v20 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      266LL,
      (__int64)"shell\\shell32\\unicpp\\desktopspotlightcontextmenu.cpp",
      (const char *)0x80072EE5LL);
LABEL_21:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v20);
    goto LABEL_22;
  }
  v11 = (__m128i *)std::wstring::wstring(v16, v20);
  CDesktopSpotlightOpenContextMenuVerb::TrimWhiteSpaceFromString(v12, (__int64)&Src, v11, v13);
  if ( !v23 )
  {
    v14 = 268LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"shell\\shell32\\unicpp\\desktopspotlightcontextmenu.cpp",
      (const char *)0x80072EE5LL);
    std::wstring::_Tidy_deallocate((char **)&Src);
    goto LABEL_21;
  }
  v15 = std::wstring::find(&Src, (__m128i *)L"MC13ER");
  if ( v15 == -1LL )
  {
    v14 = 318LL;
    goto LABEL_20;
  }
  std::wstring::_Replace<unsigned short>(&Src, v15, 6uLL, (char *)L"MI13SP", 6uLL);
  std::wstring::operator=((char *)this + 24, Src.m128i_i8);
  std::wstring::_Tidy_deallocate((char **)&Src);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v20);
  std::wstring::_Tidy_deallocate(v21);
  if ( propBag )
  {
    winrt::com_ptr<IPropertyBag>::unconditional_release_ref((__int64 *)&propBag);
  }
  return 0LL;
}
