/*
 * XREFs of ?Release@CSlideshowWorker@@QEAAKXZ
 * Callers:
 *     ??1?$CReleasePtr@VCSlideshowWorker@@@@QEAA@XZ
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ
 *     ?_LightRefresh@CSlideshow@@AEAAJK@Z
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z
 *     ?_StopWorkerThread@CSlideshow@@AEAAXXZ
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z
 *     ?IsIntervalShorterThanPersistedTick@CSlideshow@@QEAA_NXZ
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z
 *     ?OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z
 *     ?s_WorkItemCallback@CSlideshowWorker@@SAKPEAX@Z
 *     ?Tick@CSlideshow@@QEAAJ_J@Z
 * Callees:
 *     ??1CSlideshowWorker@@AEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

__int64 __fastcall CSlideshowWorker::Release(CSlideshowWorker *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CSlideshowWorker::~CSlideshowWorker(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
