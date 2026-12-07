/*
 * XREFs of ?EnsureMinimumSpace@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXUtagSIZE@@@Z
 * Callers:
 *     ?OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@7@HPEAVValue@7@2@Z
 * Callees:
 *     ?NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerBase::EnsureMinimumSpace(
        Microsoft::Windows::FileExplorer::Banners::BannerBase *this,
        struct tagSIZE a2)
{
  LONG cx; // ebx
  LONG cy; // edi
  int v5; // r8d
  int v6; // edx
  _DWORD v7[2]; // [rsp+20h] [rbp-18h] BYREF

  cx = a2.cx;
  cy = a2.cy;
  (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerBase *, _DWORD *))(*(_QWORD *)this + 384LL))(
    this,
    v7);
  if ( cx < v7[0] || cy < v7[1] )
  {
    v5 = 1;
    v6 = 2;
  }
  else
  {
    v5 = 0;
    v6 = 0;
  }
  Microsoft::Windows::FileExplorer::Banners::BannerBase::NotifyAndToggleContainerVisibility((__int64)this, v6, v5);
}
