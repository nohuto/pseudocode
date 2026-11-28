/*
 * XREFs of _lambda_a03b92e4fb919f59dd226c79772b848b_::operator() @ 0x1801729D8
 * Callers:
 *     ?SetColors@SyncProviderRecycleBinLinks@@AEAAXXZ @ 0x180172910 (-SetColors@SyncProviderRecycleBinLinks@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DUI_SetDescendentElementForegroundColor@@YAJPEAVElement@DirectUI@@PEBGK@Z @ 0x180172BB4 (-DUI_SetDescendentElementForegroundColor@@YAJPEAVElement@DirectUI@@PEBGK@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801C6640 (--1-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CloseThemeData@@YAJ0@ZU-$integral_consta.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_a03b92e4fb919f59dd226c79772b848b_::operator()(DirectUI::Element **a1)
{
  HTHEME v2; // rbx
  HRESULT ThemeColor; // eax
  unsigned int v4; // edi
  int v5; // eax
  int v6; // eax
  __int64 v8; // rdx
  HTHEME v9; // [rsp+30h] [rbp-38h] BYREF
  COLORREF pColor; // [rsp+38h] [rbp-30h] BYREF
  COLORREF v11; // [rsp+3Ch] [rbp-2Ch] BYREF
  DirectUI::Element *v12; // [rsp+40h] [rbp-28h]
  unsigned int v13; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+20h]

  v2 = OpenThemeData(0LL, L"ItemsView");
  v9 = v2;
  if ( !v2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCA,
      (int)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)0x80070490LL);
    return 2147943568LL;
  }
  pColor = 0;
  ThemeColor = GetThemeColor(v2, 0, 0, 3802, &pColor);
  v4 = ThemeColor;
  if ( ThemeColor < 0 )
  {
    v8 = 204LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)(unsigned int)ThemeColor);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v9);
    return v4;
  }
  v11 = 0;
  ThemeColor = GetThemeColor(v2, 0, 0, 3803, &v11);
  v4 = ThemeColor;
  if ( ThemeColor < 0 )
  {
    v8 = 206LL;
    goto LABEL_14;
  }
  v12 = *a1;
  v13 = 0;
  DirectUI::Element::StartDefer(v12, &v13);
  v5 = DirectUI::Element::SetBackgroundColor(*a1, pColor | 0xFF000000);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD1,
      (int)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)(unsigned int)v5);
  v6 = DUI_SetDescendentElementForegroundColor(*a1, L"LinksLabel", v11);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD2,
      (int)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)(unsigned int)v6);
  if ( v13 )
  {
    DirectUI::Element::EndDefer(v12, v13);
    v13 = 0;
  }
  CloseThemeData(v2);
  return 0LL;
}
