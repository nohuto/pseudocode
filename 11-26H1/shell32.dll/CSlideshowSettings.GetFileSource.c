/*
 * XREFs of ?GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ
 * Callers:
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z
 *     ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z
 *     ?DisplayChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z
 *     ?ReloadFileSourceWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callees:
 *     <none>
 */

struct CFileSource *__fastcall CSlideshowSettings::GetFileSource(CSlideshowSettings *this)
{
  volatile signed __int32 *v1; // rax

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 2);
  if ( v1 )
  {
    _InterlockedIncrement(v1);
  }
  return (struct CFileSource *)*((_QWORD *)this + 2);
}
