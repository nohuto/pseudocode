/*
 * XREFs of ?Destroy@CAppResolverNotifyWnd@@QEAAXXZ @ 0x1800AFB5C
 * Callers:
 *     ??1CAppResolverCacheManager@@UEAA@XZ @ 0x1800C7D3C (--1CAppResolverCacheManager@@UEAA@XZ.c)
 *     ?Initialize@CAppResolverNotifyWnd@@QEAAJPEAVCAppResolverCacheManager@@@Z @ 0x18013A2B8 (-Initialize@CAppResolverNotifyWnd@@QEAAJPEAVCAppResolverCacheManager@@@Z.c)
 *     ?ReleaseGlobalCacheObject@CAppResolver@@UEAAJXZ @ 0x180150470 (-ReleaseGlobalCacheObject@CAppResolver@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CAppResolverNotifyWnd::Destroy(HWND *this)
{
  HWND v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    KillTimer(v2, 2uLL);
    KillTimer(*this, 1uLL);
    DestroyWindow(*this);
    *this = 0LL;
  }
}
