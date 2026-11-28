/*
 * XREFs of ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x180290A38
 * Callers:
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801A73D0 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z @ 0x1805075D0 (-Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Reset@CModifiedState@@QEAAXXZ @ 0x1800E7B7C (-Reset@CModifiedState@@QEAAXXZ.c)
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z @ 0x18013B7B0 (-_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z.c)
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x1801C2F74 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@QEAA_NXZ @ 0x1802148D4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeve.c)
 *     ?_EnsureImagesInitialized@CDesktopWallpaper@@AEAAXW4EnsureImagesInitializedCaller@1@@Z @ 0x18024224C (-_EnsureImagesInitialized@CDesktopWallpaper@@AEAAXW4EnsureImagesInitializedCaller@1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18050A800 (-_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x18050A8A0 (-_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x18050B124 (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?s_SetBackgroundColor@CDesktopWallpaper@@CAJK@Z @ 0x18050C1B4 (-s_SetBackgroundColor@CDesktopWallpaper@@CAJK@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::_CommitModifiedState(CDesktopWallpaper *this)
{
  __int64 v2; // rdx
  int v3; // ebx
  __int64 v4; // rax
  int v5; // eax
  _BYTE *v6; // rcx
  int v7; // ecx
  volatile signed __int32 *v8; // rcx
  struct CFileSource *v9; // rsi
  int v10; // eax
  CSlideshow *v11; // rcx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int Buffer; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  KillTimer(*((HWND *)this + 1), 3uLL);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::GetImpl'::`2'::impl) )
    CDesktopWallpaper::_EnsureImagesInitialized((__int64)this, 2);
  v2 = *((_QWORD *)this + 85);
  v3 = 0;
  if ( (*(_BYTE *)v2 & 4) != 0 )
    v3 = CDesktopWallpaper::_SetPosition(this, *(unsigned int *)(v2 + 36));
  v4 = *((_QWORD *)this + 85);
  if ( (*(_BYTE *)v4 & 2) != 0 )
  {
    v5 = CDesktopWallpaper::s_SetBackgroundColor(*(_DWORD *)(v4 + 32));
    v6 = (_BYTE *)*((_QWORD *)this + 85);
    if ( v3 >= 0 )
      v3 = v5;
    v4 = *((_QWORD *)this + 85);
  }
  else
  {
    v6 = (_BYTE *)*((_QWORD *)this + 85);
  }
  if ( (*v6 & 0x10) != 0 )
  {
    v7 = CDesktopWallpaper::_SetSlideshowOptions(this, *(unsigned int *)(v4 + 48), *(unsigned int *)(v4 + 52));
    v4 = *((_QWORD *)this + 85);
    if ( v3 >= 0 )
      v3 = v7;
  }
  if ( (*(_DWORD *)v4 & 8) != 0 )
  {
    v8 = *(volatile signed __int32 **)(v4 + 40);
    if ( v8 )
      _InterlockedIncrement(v8);
    v9 = *(struct CFileSource **)(v4 + 40);
    v10 = CDesktopWallpaper::_SetSlideshow(this, v9);
    if ( v3 >= 0 )
      v3 = v10;
    if ( (**((_BYTE **)this + 85) & 1) != 0
      && (!v9 || (v11 = (CSlideshow *)*((_QWORD *)this + 84)) == 0LL || !(unsigned int)CSlideshow::IsRunning(v11, 0LL)) )
    {
      v12 = CDesktopWallpaper::_SetWallpaperFromModifiedState(this);
      if ( v3 >= 0 )
        v3 = v12;
    }
    Buffer = CSlideshow::IsRunning(*((CSlideshow **)this + 84), 0LL);
    v13 = RtlPublishWnfStateData(WNF_SHEL_DESKTOP_BACKGROUND_SET_TO_SLIDESHOW, 0LL, &Buffer, 4u, 0LL) | 0x10000000;
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4C1,
        (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v13);
  }
  else if ( (*(_DWORD *)v4 & 1) != 0 )
  {
    v14 = CDesktopWallpaper::_SetWallpaperFromModifiedState(this);
    if ( v3 >= 0 )
      v3 = v14;
  }
  CModifiedState::Reset(*((CModifiedState **)this + 85));
  return (unsigned int)v3;
}
