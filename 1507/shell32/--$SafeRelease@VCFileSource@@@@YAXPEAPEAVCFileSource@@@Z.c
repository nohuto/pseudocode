/*
 * XREFs of ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1804B3F8C
 * Callers:
 *     ?Reset@CModifiedState@@QEAAXXZ @ 0x1804B4FC0 (-Reset@CModifiedState@@QEAAXXZ.c)
 *     ?SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z @ 0x1804B5190 (-SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x1804B5414 (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 *     ?_EstimateSlideshowPersistCount@CDesktopWallpaper@@AEAAJXZ @ 0x1804B5A20 (-_EstimateSlideshowPersistCount@CDesktopWallpaper@@AEAAJXZ.c)
 *     ??_GCSetSlideshowState@@QEAAPEAXI@Z @ 0x180584860 (--_GCSetSlideshowState@@QEAAPEAXI@Z.c)
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x180584910 (-EstimatePersistCount@CSlideshow@@QEAAJXZ.c)
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x180584AAC (-GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x18058661C (-_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 * Callees:
 *     ?Release@CFileSource@@QEAAKXZ @ 0x18058729C (-Release@CFileSource@@QEAAKXZ.c)
 */

int __fastcall SafeRelease<CFileSource>(CFileSource **a1)
{
  CFileSource *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CFileSource::Release(v1);
  return (int)v1;
}
