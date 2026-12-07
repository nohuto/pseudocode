/*
 * XREFs of ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ
 * Callers:
 *     ?_LightRefresh@CSlideshow@@AEAAJK@Z
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z
 *     ?IsIntervalShorterThanPersistedTick@CSlideshow@@QEAA_NXZ
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z
 *     ?OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z
 *     ?Tick@CSlideshow@@QEAAJ_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ReduceSlideshowContextMenuLatency@@@details@wil@@QEAA_NXZ
 *     ?Release@CSlideshowWorker@@QEAAKXZ
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
 */

struct CSlideshowWorker *__fastcall CSlideshow::_GetWorker(CSlideshow *this)
{
  CSlideshowWorker *v1; // rbx
  void *v3; // rdx
  wil::details *v4; // rcx

  v1 = (CSlideshowWorker *)*((_QWORD *)this + 1);
  if ( v1 )
  {
    if ( *((_BYTE *)v1 + 592) )
    {
      *((_QWORD *)this + 1) = 0LL;
      CSlideshowWorker::Release(v1);
      v1 = 0LL;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReduceSlideshowContextMenuLatency>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ReduceSlideshowContextMenuLatency>::GetImpl'::`2'::impl) )
      {
        v4 = (wil::details *)*((_QWORD *)this + 11);
        if ( v4 )
        {
          wil::details::ResetEvent(v4, v3);
        }
      }
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)v1);
    }
  }
  return v1;
}
