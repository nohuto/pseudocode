/*
 * XREFs of ??$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z @ 0x180587858
 * Callers:
 *     ??1CSlideshowWorker@@AEAA@XZ @ 0x180587A88 (--1CSlideshowWorker@@AEAA@XZ.c)
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1805884F0 (-RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?ReloadFileSourceWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180588640 (-ReloadFileSourceWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     ?Release@CWallpaperCollection@@QEAAKXZ @ 0x180589828 (-Release@CWallpaperCollection@@QEAAKXZ.c)
 */

int __fastcall SafeRelease<CWallpaperCollection>(CWallpaperCollection **a1)
{
  CWallpaperCollection *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CWallpaperCollection::Release(v1);
  return (int)v1;
}
