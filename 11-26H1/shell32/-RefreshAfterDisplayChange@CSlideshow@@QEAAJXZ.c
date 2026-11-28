/*
 * XREFs of ?RefreshAfterDisplayChange@CSlideshow@@QEAAJXZ @ 0x180588430
 * Callers:
 *     ?HandleDisplayChangeMessage@CDesktopWallpaper@@QEAA_JXZ @ 0x180226338 (-HandleDisplayChangeMessage@CDesktopWallpaper@@QEAA_JXZ.c)
 * Callees:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x180105138 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z.c)
 *     ??1?$CReleasePtr@VCSlideshowWorker@@@@QEAA@XZ @ 0x18015EEFC (--1-$CReleasePtr@VCSlideshowWorker@@@@QEAA@XZ.c)
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x18015EF68 (-_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z.c)
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x1801C2F74 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RefreshSlideshowOnDisplayChange@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180589028 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RefreshSlideshowOnDi_ea_180589028.c)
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

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RefreshSlideshowOnDisplayChange>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RefreshSlideshowOnDisplayChange>::GetImpl'::`2'::impl);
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
