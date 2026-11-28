/*
 * XREFs of ?OnEvent@BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180597260
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z @ 0x1800FF8C4 (-NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BA.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180198208 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerBase::OnEvent(
        Microsoft::Windows::FileExplorer::Banners::BannerBase *this,
        DirectUI::Element **a2)
{
  void **v2; // rbp
  DirectUI::Element *v5; // rbp
  unsigned __int16 ID; // bx
  unsigned int v7; // eax
  unsigned __int16 v8; // bx
  unsigned __int16 v9; // bx
  struct UID (__high *v10)(void); // [rsp+58h] [rbp+10h] BYREF

  v2 = (void **)(a2 + 1);
  v10 = DirectUI::Button::Click;
  if ( operator==(a2 + 1, (__int64 (__fastcall **)(char *))&v10) && *((_DWORD *)a2 + 5) == 1 )
  {
    v5 = *a2;
    ID = DirectUI::Element::GetID(*a2);
    if ( ID == (unsigned __int16)StrToID(L"eltCloseBannerButton") )
    {
      v7 = 3;
    }
    else
    {
      v8 = DirectUI::Element::GetID(v5);
      if ( v8 == (unsigned __int16)StrToID(L"BannerButton1") )
      {
        v7 = 4;
      }
      else
      {
        v9 = DirectUI::Element::GetID(v5);
        if ( v9 != (unsigned __int16)StrToID(L"BannerButton2") )
          goto LABEL_16;
        v7 = 5;
      }
    }
    *((_BYTE *)a2 + 16) = 1;
    Microsoft::Windows::FileExplorer::Banners::BannerBase::NotifyAndToggleContainerVisibility((__int64)this, v7, 2LL);
    (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerBase *))(*(_QWORD *)this + 392LL))(this);
  }
  else if ( *((_DWORD *)a2 + 5) == 4 )
  {
    if ( *v2 == CHWNDView::TextSizeChangedId
      || (v10 = (struct UID (__high *)(void))DirectUI::HWNDElement::WindowDpiChanged,
          operator==(v2, (__int64 (__fastcall **)(char *))&v10)) )
    {
      (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerBase *))(*(_QWORD *)this + 408LL))(this);
    }
    else
    {
      v10 = DirectUI::HWNDElement::ThemeChange;
      if ( operator==(v2, (__int64 (__fastcall **)(char *))&v10) )
        (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerBase *))(*(_QWORD *)this + 400LL))(this);
    }
  }
LABEL_16:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, (struct DirectUI::Event *)a2);
}
