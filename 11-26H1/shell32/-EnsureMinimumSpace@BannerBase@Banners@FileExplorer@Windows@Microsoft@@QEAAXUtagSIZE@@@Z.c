/*
 * XREFs of ?EnsureMinimumSpace@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXUtagSIZE@@@Z @ 0x1800FF70C
 * Callers:
 *     ?OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@7@HPEAVValue@7@2@Z @ 0x1800FE800 (-OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElem.c)
 * Callees:
 *     ?NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z @ 0x1800FF8C4 (-NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BA.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerBase::EnsureMinimumSpace(
        Microsoft::Windows::FileExplorer::Banners::BannerBase *this,
        struct tagSIZE a2)
{
  LONG cx; // ebx
  LONG cy; // edi
  __int64 v5; // r8
  __int64 v6; // rdx
  _DWORD v7[2]; // [rsp+20h] [rbp-18h] BYREF

  cx = a2.cx;
  cy = a2.cy;
  (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerBase *, _DWORD *))(*(_QWORD *)this + 384LL))(
    this,
    v7);
  if ( cx < v7[0] || cy < v7[1] )
  {
    v5 = 1LL;
    v6 = 2LL;
  }
  else
  {
    v5 = 0LL;
    v6 = 0LL;
  }
  Microsoft::Windows::FileExplorer::Banners::BannerBase::NotifyAndToggleContainerVisibility(this, v6, v5);
}
