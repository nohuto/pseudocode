/*
 * XREFs of ?GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ @ 0x180104C30
 * Callers:
 *     ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ @ 0x180104AD8 (-_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ.c)
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x180105138 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z.c)
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x1801053F8 (-_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z.c)
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x180106508 (-_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z.c)
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x180227008 (-GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?DisplayChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180587BB0 (-DisplayChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x180587D64 (-EstimatePersistCount@CSlideshow@@QEAAJXZ.c)
 *     ?ReloadFileSourceWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180588640 (-ReloadFileSourceWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     <none>
 */

struct CFileSource *__fastcall CSlideshowSettings::GetFileSource(CSlideshowSettings *this)
{
  volatile signed __int32 *v1; // rax

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 2);
  if ( v1 )
    _InterlockedIncrement(v1);
  return (struct CFileSource *)*((_QWORD *)this + 2);
}
