/*
 * XREFs of ?OnEvent@CCIDGroupControl@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803A8810
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180198208 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?SetLabelColor@CCIDGroupControl@@AEAAXXZ @ 0x1801DC5D8 (-SetLabelColor@CCIDGroupControl@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1803A8924 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CloseThemeData@@YAJ0@ZU-$integral_co.c)
 */

void __fastcall CCIDGroupControl::OnEvent(CCIDGroupControl *this, struct DirectUI::Event *a2)
{
  struct UID (__high *v4)(void); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 4 )
  {
    v4 = DirectUI::HWNDElement::ThemeChange;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v4) )
    {
      wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
        (char *)this + 240,
        0LL);
      CCIDGroupControl::SetLabelColor(this);
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
