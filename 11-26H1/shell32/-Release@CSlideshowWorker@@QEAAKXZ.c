/*
 * XREFs of ?Release@CSlideshowWorker@@QEAAKXZ @ 0x18015EF24
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x180105138 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z.c)
 *     ?s_WorkItemCallback@CSlideshowWorker@@SAKPEAX@Z @ 0x18015ED90 (-s_WorkItemCallback@CSlideshowWorker@@SAKPEAX@Z.c)
 *     ?Tick@CSlideshow@@QEAAJ_J@Z @ 0x18015EE5C (-Tick@CSlideshow@@QEAAJ_J@Z.c)
 *     ??1?$CReleasePtr@VCSlideshowWorker@@@@QEAA@XZ @ 0x18015EEFC (--1-$CReleasePtr@VCSlideshowWorker@@@@QEAA@XZ.c)
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x18015EF68 (-_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z.c)
 *     ?_LightRefresh@CSlideshow@@AEAAJK@Z @ 0x180165150 (-_LightRefresh@CSlideshow@@AEAAJK@Z.c)
 *     ?IsIntervalShorterThanPersistedTick@CSlideshow@@QEAA_NXZ @ 0x1801B8540 (-IsIntervalShorterThanPersistedTick@CSlideshow@@QEAA_NXZ.c)
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x1801C2F74 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z @ 0x1801E6A60 (-OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z.c)
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x180227008 (-GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x1802270DC (-_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ.c)
 *     ?_StopWorkerThread@CSlideshow@@AEAAXXZ @ 0x180588F3C (-_StopWorkerThread@CSlideshow@@AEAAXXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSlideshowWorker@@AEAA@XZ @ 0x180587A88 (--1CSlideshowWorker@@AEAA@XZ.c)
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
