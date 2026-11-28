/*
 * XREFs of ?OnEvent@CHWNDView@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18001D040
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18001D0E8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?DUI_ReloadTheme@@YAJPEAVElement@DirectUI@@@Z @ 0x180061450 (-DUI_ReloadTheme@@YAJPEAVElement@DirectUI@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CHWNDView::OnEvent(CHWNDView *this, struct DirectUI::Event *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rdi
  __int64 (__fastcall *v6)(_QWORD); // [rsp+20h] [rbp-48h] BYREF
  _BYTE v7[8]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v8; // [rsp+30h] [rbp-38h]

  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    if ( *((_QWORD *)a2 + 1) == CPreviewMetadataInner::DoneWithFocus )
    {
      v4 = StrToID(L"listview", a2);
      Descendent = DirectUI::Element::FindDescendent(this, v4);
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
    }
  }
  else if ( !*((_DWORD *)a2 + 5) )
  {
    v6 = DirectUI::HWNDElement::ThemeChange;
    if ( (unsigned __int8)operator==((char *)a2 + 8, &v6) )
    {
      DUI_ReloadTheme(this);
      v8 = 0LL;
      v8 = *(_QWORD *)DirectUI::HWNDElement::ThemeChange(&v6);
      DirectUI::Element::BroadcastEvent(this, (struct DirectUI::Event *)v7);
    }
  }
  DirectUI::HWNDElement::OnEvent(this, a2);
  if ( !*((_BYTE *)a2 + 16) && *((_DWORD *)a2 + 5) == 2 || !*((_DWORD *)a2 + 5) )
  {
    v6 = (__int64 (__fastcall *)(_QWORD))DirectUI::Element::KeyboardNavigate;
    if ( (unsigned __int8)operator==((char *)a2 + 8, &v6) )
    {
      if ( (*((_BYTE *)a2 + 32) & 9) == 9 )
        *((_DWORD *)this + 62) = 1;
    }
  }
}
