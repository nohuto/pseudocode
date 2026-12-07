/*
 * XREFs of ?RefreshAfterDisplayChange@CSlideshow@@QEAAJXZ
 * Callers:
 *     ?HandleDisplayChangeMessage@CDesktopWallpaper@@QEAA_JXZ
 * Callees:
 *     ??1?$CReleasePtr@VCSlideshowWorker@@@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RefreshSlideshowOnDisplayChange@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z
 */

__int64 __fastcall CSlideshow::RefreshAfterDisplayChange(CSlideshow *this)
{
  int *v2; // r8
  char v3; // dl
  int *v4; // r8
  unsigned int v5; // eax
  unsigned int v6; // ebx
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+30h] [rbp-18h]
  struct CSlideshowWorker *v10; // [rsp+50h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RefreshSlideshowOnDisplayChange>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RefreshSlideshowOnDisplayChange>::GetImpl'::`2'::impl);
  v3 = *((_BYTE *)this + 56);
  *((_BYTE *)this + 56) = v3 & 0xCF;
  if ( (v3 & 0xB) != 0 )
  {
    return (unsigned int)CSlideshow::_Refresh(this, 0LL, v2);
  }
  else
  {
    v10 = 0LL;
    if ( (unsigned int)CSlideshow::IsRunning(this, &v10) )
    {
      KillTimer(*((HWND *)this + 3), *((_QWORD *)this + 4));
      *((_QWORD *)&v8 + 1) = 0LL;
      *(_QWORD *)&v8 = CSlideshowWorker::DisplayChangeWorkItem;
      v9 = 0;
      v5 = CSlideshow::_QueueWorkItem((__int64)this, &v8, 0LL, 0);
    }
    else
    {
      v5 = CSlideshow::_Refresh(this, 0LL, v4);
    }
    v6 = v5;
    CReleasePtr<CSlideshowWorker>::~CReleasePtr<CSlideshowWorker>(&v10);
  }
  return v6;
}
