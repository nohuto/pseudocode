/*
 * XREFs of ?RefreshBackgroundColor@CDUIViewFrame@@AEAAXXZ
 * Callers:
 *     ?_DUIHostWndProc@CDUIViewFrame@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?NoElementOnRefreshBackgroundColor@DuiFrameTelemetry@@SAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDUIViewFrame::RefreshBackgroundColor(CDUIViewFrame *this)
{
  HTHEME v2; // rax
  HRESULT ThemeColor; // eax
  COLORREF SysColor; // eax
  void *v5; // [rsp+30h] [rbp-28h] BYREF
  COLORREF pColor; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !*((_QWORD *)this + 16) )
  {
    DuiFrameTelemetry::NoElementOnRefreshBackgroundColor((__int64)this);
    return;
  }
  pColor = 0;
  v2 = OpenThemeData(*((HWND *)this + 12), L"Explorer::ItemsView");
  v5 = v2;
  if ( v2 )
  {
    ThemeColor = GetThemeColor(v2, 0, 0, 3802, &pColor);
    if ( ThemeColor >= 0 )
    {
      SysColor = pColor;
      goto LABEL_7;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1271LL,
      (__int64)"shell\\shell32\\duiframe.cpp",
      (const char *)(unsigned int)ThemeColor);
  }
  SysColor = GetSysColor(5);
  pColor = SysColor;
LABEL_7:
  DirectUI::Element::SetBackgroundColor(*((_QWORD *)this + 16), SysColor | 0xFF000000);
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v5);
}
