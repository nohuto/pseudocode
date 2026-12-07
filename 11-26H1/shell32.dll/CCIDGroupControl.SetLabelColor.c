/*
 * XREFs of ?SetLabelColor@CCIDGroupControl@@AEAAXXZ
 * Callers:
 *     ?OnEvent@CCIDGroupControl@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?SetLabelText@CCIDGroupControl@@UEAAJPEBG@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z
 *     __security_check_cookie
 */

void __fastcall CCIDGroupControl::SetLabelColor(CCIDGroupControl *this)
{
  HTHEME *v2; // rdi
  HTHEME v3; // rax
  HRESULT ThemeColor; // eax
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  int v7; // eax
  COLORREF pColor; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !*((_QWORD *)this + 27) && (int)CCIDGroupControl::SetLabelId((LPVOID *)this, L"Label") < 0 )
  {
    return;
  }
  v2 = (HTHEME *)((char *)this + 240);
  pColor = 0;
  if ( !*((_QWORD *)this + 30) )
  {
    v3 = OpenThemeData(0LL, L"ItemsView");
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      (void **)this + 30,
      v3);
  }
  if ( *v2 )
  {
    ThemeColor = GetThemeColor(*v2, 0, 0, 3803, &pColor);
    if ( ThemeColor >= 0 )
    {
      goto LABEL_9;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      365LL,
      (__int64)"shell\\shell32\\appcontrolhost.cpp",
      (const char *)(unsigned int)ThemeColor);
  }
  pColor = GetSysColor(8);
LABEL_9:
  v5 = StrToID(*((_QWORD *)this + 27));
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v5);
  if ( Descendent )
  {
    v7 = DirectUI::Element::SetForegroundColor(Descendent, pColor);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        373LL,
        (__int64)"shell\\shell32\\appcontrolhost.cpp",
        (const char *)(unsigned int)v7);
    }
  }
}
