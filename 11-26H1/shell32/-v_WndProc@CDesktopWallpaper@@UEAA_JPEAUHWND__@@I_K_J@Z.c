/*
 * XREFs of ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801A73D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x1800F8508 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ @ 0x1801AC080 (-_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ.c)
 *     ?IsIntervalShorterThanPersistedTick@CSlideshow@@QEAA_NXZ @ 0x1801B8540 (-IsIntervalShorterThanPersistedTick@CSlideshow@@QEAA_NXZ.c)
 *     ?ReleaseResolutionIndependentImageResources@CWallpaperRenderer@@QEAAXXZ @ 0x1801EB2C4 (-ReleaseResolutionIndependentImageResources@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NXZ @ 0x180205DAC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details.c)
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x180290A38 (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::v_WndProc(HWND *this, HWND a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rdi
  __int64 v8; // rdx
  CSlideshow *v10; // rcx

  v5 = -1LL;
  v8 = 26LL;
  switch ( a3 )
  {
    case 0x1Au:
      return SHDefWindowProc(a2, v8, a4, a5);
    case 0x113u:
      switch ( a4 )
      {
        case 1LL:
          CDesktopWallpaper::_FullyInitializeSlideshow((CDesktopWallpaper *)this);
          break;
        case 2LL:
          if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl) )
          {
            KillTimer(this[1], 2uLL);
            v10 = (CSlideshow *)this[84];
            if ( v10 )
              CSlideshow::IsIntervalShorterThanPersistedTick(v10);
            CWallpaperRenderer::Invalidate((CWallpaperRenderer *)(this + 11));
          }
          break;
        case 3LL:
          CDesktopWallpaper::_CommitModifiedState((CDesktopWallpaper *)this);
          break;
      }
      break;
    case 0x464u:
      break;
    case 0x465u:
      CWallpaperRenderer::ReleaseResolutionIndependentImageResources((CWallpaperRenderer *)(this + 11));
      return v5;
    default:
      v8 = a3;
      return SHDefWindowProc(a2, v8, a4, a5);
  }
  return v5;
}
