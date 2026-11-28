/*
 * XREFs of ?NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z @ 0x1800FF8C4
 * Callers:
 *     ?ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345@@Z @ 0x1800FE40C (-ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@.c)
 *     ?EnsureMinimumSpace@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXUtagSIZE@@@Z @ 0x1800FF70C (-EnsureMinimumSpace@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXUtagSIZE@@@Z.c)
 *     ?OnEvent@BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180597260 (-OnEvent@BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetVisible@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAAJ_N@Z @ 0x1801EB3B8 (-SetVisible@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAAJ_N@Z.c)
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x180235124 (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT.c)
 *     ??$element_cast@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerContainer@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@@Z @ 0x1805971CC (--$element_cast@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerContainer.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerBase::NotifyAndToggleContainerVisibility(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax
  int v5; // edi
  __int64 v6; // rcx
  bool v7; // si
  int v8; // eax
  struct DirectUI::Element *Parent; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = (unsigned int)(a3 - 2);
  v5 = a3;
  v6 = *(_QWORD *)(a1 + 208);
  v7 = (_DWORD)a3 == 0;
  if ( v6 )
  {
    LOBYTE(a3) = (unsigned int)result <= 1;
    v8 = Microsoft::Windows::FileExplorer::Banners::BannerData::NotifyEvent(v6, a2, a3);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x86,
        (int)"shell\\shell32\\banners\\bannerbase.cpp",
        (const char *)(unsigned int)v8);
    result = (unsigned int)(v5 - 4);
    if ( v5 != 3 )
    {
      Parent = DirectUI::Element::GetParent((DirectUI::Element *)a1);
      result = element_cast<Microsoft::Windows::FileExplorer::Banners::BannerContainer>(Parent);
      if ( result )
      {
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 208) + 204LL) != 10 )
          result = Microsoft::Windows::FileExplorer::Banners::BannerContainer::SetVisible(
                     (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)result,
                     v7);
      }
    }
    *(_BYTE *)(a1 + 216) = v7;
  }
  return result;
}
