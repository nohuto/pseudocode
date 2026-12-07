/*
 * XREFs of ?OnEvent@BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerBase::OnEvent(
        Microsoft::Windows::FileExplorer::Banners::BannerBase *this,
        struct DirectUI::Event *a2)
{
  void **v2; // rbp
  __int64 v5; // rbp
  __int16 ID; // bx
  int v7; // eax
  __int16 v8; // bx
  __int16 v9; // bx
  __int64 (__fastcall *v10)(__int64); // [rsp+58h] [rbp+10h] BYREF

  v2 = (void **)((char *)a2 + 8);
  v10 = (__int64 (__fastcall *)(__int64))DirectUI::Button::Click;
  if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v10) && *((_DWORD *)a2 + 5) == 1 )
  {
    v5 = *(_QWORD *)a2;
    ID = DirectUI::Element::GetID(*(_QWORD *)a2);
    if ( ID == (unsigned __int16)StrToID((__int64)L"eltCloseBannerButton") )
    {
      v7 = 3;
    }
    else
    {
      v8 = DirectUI::Element::GetID(v5);
      if ( v8 == (unsigned __int16)StrToID((__int64)L"BannerButton1") )
      {
        v7 = 4;
      }
      else
      {
        v9 = DirectUI::Element::GetID(v5);
        if ( v9 != (unsigned __int16)StrToID((__int64)L"BannerButton2") )
        {
          goto LABEL_16;
        }
        v7 = 5;
      }
    }
    *((_BYTE *)a2 + 16) = 1;
    Microsoft::Windows::FileExplorer::Banners::BannerBase::NotifyAndToggleContainerVisibility((__int64)this, v7, 2);
    (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerBase *))(*(_QWORD *)this + 392LL))(this);
  }
  else if ( *((_DWORD *)a2 + 5) == 4 )
  {
    if ( *v2 == CHWNDView::TextSizeChangedId
      || (v10 = DirectUI::HWNDElement::WindowDpiChanged, operator==(v2, (__int64 (__fastcall **)(char *))&v10)) )
    {
      (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerBase *))(*(_QWORD *)this + 408LL))(this);
    }
    else
    {
      v10 = (__int64 (__fastcall *)(__int64))DirectUI::HWNDElement::ThemeChange;
      if ( operator==(v2, (__int64 (__fastcall **)(char *))&v10) )
      {
        (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerBase *))(*(_QWORD *)this + 400LL))(this);
      }
    }
  }
LABEL_16:
  if ( !*((_BYTE *)a2 + 16) )
  {
    DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
  }
}
