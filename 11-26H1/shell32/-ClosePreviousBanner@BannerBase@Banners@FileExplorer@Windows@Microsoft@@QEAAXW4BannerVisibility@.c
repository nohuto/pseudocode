/*
 * XREFs of ?ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345@@Z @ 0x1800FE40C
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x1800FEC10 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 *     ?Close@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x180593B60 (-Close@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 *     ?OnDestroy@BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAXXZ @ 0x180597230 (-OnDestroy@BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z @ 0x1800FF8C4 (-NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BA.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerBase::ClosePreviousBanner(
        __int64 a1,
        unsigned int a2)
{
  Microsoft::Windows::FileExplorer::Banners::BannerBase::NotifyAndToggleContainerVisibility(a1, 2LL, a2);
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 392LL))(a1);
}
