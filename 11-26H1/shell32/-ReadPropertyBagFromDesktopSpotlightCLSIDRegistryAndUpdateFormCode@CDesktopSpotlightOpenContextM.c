/*
 * XREFs of ?ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode@CDesktopSpotlightOpenContextMenuVerb@@AEAAJXZ @ 0x1804F11A0
 * Callers:
 *     ?Invoke@CDesktopSpotlightOpenContextMenuVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180269170 (-Invoke@CDesktopSpotlightOpenContextMenuVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?GetState@CDesktopSpotlightOpenContextMenuVerb@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1804F0F20 (-GetState@CDesktopSpotlightOpenContextMenuVerb@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18006962C (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800F5E3C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18021F180 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?TrimWhiteSpaceFromString@CDesktopSpotlightOpenContextMenuVerb@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V23@@Z @ 0x180238CB4 (-TrimWhiteSpaceFromString@CDesktopSpotlightOpenContextMenuVerb@@AEAA-AV-$basic_string@GU-$char_t.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x1802908F8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1802908F8.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x1802FAF54 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1802FAF54.c)
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyBag@@@winrt@@AEAAXXZ @ 0x18034EE64 (-unconditional_release_ref@-$com_ptr@UIPropertyBag@@@winrt@@AEAAXXZ.c)
 *     ??$_Replace@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_K_KQEBG0@Z @ 0x1804F0618 (--$_Replace@G@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAAEAV01@_K_KQEBG0@.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x1804F17A4 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall CDesktopSpotlightOpenContextMenuVerb::ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode(
        CDesktopSpotlightOpenContextMenuVerb *this)
{
  char **v2; // rbx
  char **v3; // rax
  _QWORD *v4; // rax
  char **v5; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  void **v9; // rax
  HRESULT StrAlloc; // eax
  void **v11; // rax
  __int64 v12; // rcx
  int v13; // r9d
  __int64 v14; // rdx
  unsigned __int64 v15; // rax
  char *v16[4]; // [rsp+38h] [rbp-81h] BYREF
  char *v17[4]; // [rsp+58h] [rbp-61h] BYREF
  char *v18[4]; // [rsp+78h] [rbp-41h] BYREF
  IPropertyBag *propBag; // [rsp+98h] [rbp-21h] BYREF
  _WORD *v20; // [rsp+A0h] [rbp-19h] BYREF
  char *v21[4]; // [rsp+A8h] [rbp-11h] BYREF
  char *Src[4]; // [rsp+C8h] [rbp+Fh] BYREF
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
    winrt::com_ptr<IPropertyBag>::unconditional_release_ref((__int64 *)&propBag);
  v5 = v21;
  if ( v21[3] > (char *)7 )
    v5 = (char **)v21[0];
  v6 = SHCreatePropertyBagOnRegKey(-2147483647LL, v5, 0LL, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &propBag);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x104,
      (int)"shell\\shell32\\unicpp\\desktopspotlightcontextmenu.cpp",
      (const char *)(unsigned int)v6);
LABEL_7:
    std::wstring::_Tidy_deallocate(v21);
    if ( propBag )
      winrt::com_ptr<IPropertyBag>::unconditional_release_ref((__int64 *)&propBag);
    return v7;
  }
  if ( !propBag )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x105,
      (int)"shell\\shell32\\unicpp\\desktopspotlightcontextmenu.cpp",
      (const char *)0x80072EE5LL);
LABEL_22:
    std::wstring::_Tidy_deallocate(v21);
    if ( propBag )
      winrt::com_ptr<IPropertyBag>::unconditional_release_ref((__int64 *)&propBag);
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
      (void *)0x108,
      (int)"shell\\shell32\\unicpp\\desktopspotlightcontextmenu.cpp",
      (const char *)(unsigned int)StrAlloc);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v20);
    goto LABEL_7;
  }
  if ( !v20 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10A,
      (int)"shell\\shell32\\unicpp\\desktopspotlightcontextmenu.cpp",
      (const char *)0x80072EE5LL);
LABEL_21:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v20);
    goto LABEL_22;
  }
  v11 = (void **)std::wstring::wstring(v16, v20);
  CDesktopSpotlightOpenContextMenuVerb::TrimWhiteSpaceFromString(v12, (__int64)Src, v11, v13);
  if ( !Src[2] )
  {
    v14 = 268LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"shell\\shell32\\unicpp\\desktopspotlightcontextmenu.cpp",
      (const char *)0x80072EE5LL);
    std::wstring::_Tidy_deallocate(Src);
    goto LABEL_21;
  }
  v15 = std::wstring::find(Src, L"MC13ER");
  if ( v15 == -1LL )
  {
    v14 = 318LL;
    goto LABEL_20;
  }
  std::wstring::_Replace<unsigned short>(Src, v15, 6uLL, (char *)L"MI13SP", 6uLL);
  std::wstring::operator=((_QWORD *)this + 3, Src);
  std::wstring::_Tidy_deallocate(Src);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v20);
  std::wstring::_Tidy_deallocate(v21);
  if ( propBag )
    winrt::com_ptr<IPropertyBag>::unconditional_release_ref((__int64 *)&propBag);
  return 0LL;
}
