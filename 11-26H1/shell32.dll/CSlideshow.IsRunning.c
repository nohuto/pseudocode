/*
 * XREFs of ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z
 * Callers:
 *     ??1CSlideshow@@AEAA@XZ
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ
 *     ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ
 *     ?FileSourceChanged@CSlideshow@@QEAAXXZ
 *     ?GetStatus@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_STATE@@@Z
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z
 *     ?RefreshAfterDisplayChange@CSlideshow@@QEAAJXZ
 * Callees:
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ
 *     ?Release@CSlideshowWorker@@QEAAKXZ
 */

__int64 __fastcall CSlideshow::IsRunning(CSlideshow *this, struct CSlideshowWorker **a2)
{
  struct CSlideshowWorker *Worker; // rax
  unsigned int v4; // edi

  Worker = CSlideshow::_GetWorker(this);
  if ( Worker )
  {
    v4 = 1;
    if ( a2 )
    {
      *a2 = Worker;
    }
    else
    {
      CSlideshowWorker::Release(Worker);
    }
  }
  else
  {
    v4 = 0;
    if ( a2 )
    {
      *a2 = 0LL;
    }
  }
  return v4;
}
