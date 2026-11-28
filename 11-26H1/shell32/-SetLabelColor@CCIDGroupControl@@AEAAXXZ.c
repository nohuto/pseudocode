/*
 * XREFs of ?SetLabelColor@CCIDGroupControl@@AEAAXXZ @ 0x1801DC5D8
 * Callers:
 *     ?SetLabelText@CCIDGroupControl@@UEAAJPEBG@Z @ 0x1801D54C0 (-SetLabelText@CCIDGroupControl@@UEAAJPEBG@Z.c)
 *     ?OnEvent@CCIDGroupControl@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803A8810 (-OnEvent@CCIDGroupControl@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z @ 0x18015C708 (-SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1803A8924 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CloseThemeData@@YAJ0@ZU-$integral_co.c)
 */

void __fastcall CCIDGroupControl::SetLabelColor(CCIDGroupControl *this)
{
  HTHEME *v2; // rdi
  HTHEME v3; // rax
  HRESULT ThemeColor; // eax
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  int v7; // eax
  COLORREF pColor; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !*((_QWORD *)this + 27) && CCIDGroupControl::SetLabelId((LPVOID *)this, L"Label") < 0 )
    return;
  v2 = (HTHEME *)((char *)this + 240);
  pColor = 0;
  if ( !*((_QWORD *)this + 30) )
  {
    v3 = OpenThemeData(0LL, L"ItemsView");
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      (char *)this + 240,
      v3);
  }
  if ( *v2 )
  {
    ThemeColor = GetThemeColor(*v2, 0, 0, 3803, &pColor);
    if ( ThemeColor >= 0 )
      goto LABEL_9;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x16D,
      (int)"shell\\shell32\\appcontrolhost.cpp",
      (const char *)(unsigned int)ThemeColor);
  }
  pColor = GetSysColor(8);
LABEL_9:
  v5 = StrToID(*((_QWORD *)this + 27));
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  if ( Descendent )
  {
    v7 = DirectUI::Element::SetForegroundColor(Descendent, pColor);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x175,
        (int)"shell\\shell32\\appcontrolhost.cpp",
        (const char *)(unsigned int)v7);
  }
}
