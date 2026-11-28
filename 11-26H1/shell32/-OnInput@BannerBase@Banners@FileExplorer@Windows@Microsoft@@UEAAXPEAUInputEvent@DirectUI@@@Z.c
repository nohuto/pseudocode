/*
 * XREFs of ?OnInput@BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1802350A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x180235124 (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerBase::OnInput(
        Microsoft::Windows::FileExplorer::Banners::BannerBase *this,
        struct DirectUI::InputEvent *a2)
{
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)a2 + 5) == 4 && !*((_BYTE *)this + 217) )
  {
    if ( *((_BYTE *)this + 216) )
    {
      *((_BYTE *)this + 217) = 1;
      v4 = Microsoft::Windows::FileExplorer::Banners::BannerData::NotifyEvent(*((_QWORD *)this + 26), 1LL, 0LL);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4C,
          (int)"shell\\shell32\\banners\\bannerbase.cpp",
          (const char *)(unsigned int)v4);
    }
  }
  DirectUI::Button::OnInput(this, a2);
}
