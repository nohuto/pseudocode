/*
 * XREFs of ?NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z
 * Callers:
 *     ?ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345@@Z
 *     ?EnsureMinimumSpace@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXUtagSIZE@@@Z
 *     ?OnEvent@BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??$element_cast@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerContainer@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z
 *     ?SetVisible@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAAJ_N@Z
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerBase::NotifyAndToggleContainerVisibility(
        __int64 a1,
        int a2,
        int a3)
{
  __int64 result; // rax
  __int64 v6; // rcx
  unsigned __int8 v7; // si
  int v8; // eax
  __int64 Parent; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = (unsigned int)(a3 - 2);
  v6 = *(_QWORD *)(a1 + 208);
  v7 = a3 == 0;
  if ( v6 )
  {
    v8 = Microsoft::Windows::FileExplorer::Banners::BannerData::NotifyEvent(v6, a2, (unsigned int)result <= 1);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        134LL,
        (__int64)"shell\\shell32\\banners\\bannerbase.cpp",
        (const char *)(unsigned int)v8);
    }
    result = (unsigned int)(a3 - 4);
    if ( a3 != 3 )
    {
      Parent = DirectUI::Element::GetParent(a1);
      result = element_cast<Microsoft::Windows::FileExplorer::Banners::BannerContainer>(Parent);
      if ( result )
      {
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 208) + 204LL) != 10 )
        {
          result = Microsoft::Windows::FileExplorer::Banners::BannerContainer::SetVisible(
                     (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)result,
                     v7);
        }
      }
    }
    *(_BYTE *)(a1 + 216) = v7;
  }
  return result;
}
