/*
 * XREFs of ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800EFCE0
 * Callers:
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z @ 0x180054EC4 (-GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VWallpaperVisual@@.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1800B50E0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_CreateNewDevice@Composition@@IEAAJU_LUID@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x1800F1800 (-_CreateNewDevice@Composition@@IEAAJU_LUID@@AEAV-$shared_ptr@VCompositionDevice@@@std@@@Z.c)
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x1800F4290 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z @ 0x18021EAB0 (-PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z.c)
 *     ?GetSharedComposition@CDesktopBrowser@@UEAAJAEAV?$shared_ptr@VComposition@@@std@@@Z @ 0x18021F970 (-GetSharedComposition@CDesktopBrowser@@UEAAJAEAV-$shared_ptr@VComposition@@@std@@@Z.c)
 *     ?GetDefaultDevice@Composition@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x18022091C (-GetDefaultDevice@Composition@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@@Z.c)
 *     ?GetDeviceForMonitor@Composition@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x1802213AC (-GetDeviceForMonitor@Composition@@QEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VCompositionDevice@@@std.c)
 *     ?Initialize@CDesktopWallpaper@@QEAAXXZ @ 0x1802218C8 (-Initialize@CDesktopWallpaper@@QEAAXXZ.c)
 *     ?OnNavigateAsync@CProperTreeHost@@AEAAXXZ @ 0x180241750 (-OnNavigateAsync@CProperTreeHost@@AEAAXXZ.c)
 *     ?RemoveInvalidSurfaces@CTranscodedImage@@QEAAXXZ @ 0x1802451FC (-RemoveInvalidSurfaces@CTranscodedImage@@QEAAXXZ.c)
 *     ??$_Move_unchecked@PEAV?$shared_ptr@VWallpaperSurface@@@std@@PEAV12@@std@@YAPEAV?$shared_ptr@VWallpaperSurface@@@0@PEAV10@00@Z @ 0x1802A41C4 (--$_Move_unchecked@PEAV-$shared_ptr@VWallpaperSurface@@@std@@PEAV12@@std@@YAPEAV-$shared_ptr@VWa.c)
 *     ?NavigateToAsync@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x1803B1D24 (-NavigateToAsync@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 *     _CDefView::OnBeginDrag_::_1_::catch$5 @ 0x1805CDE3C (_CDefView--OnBeginDrag_--_1_--catch$5.c)
 *     _CDefView::PrepareForDragOperation_::_1_::catch$4 @ 0x1805D10BD (_CDefView--PrepareForDragOperation_--_1_--catch$4.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall std::shared_ptr<Composition>::operator=(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v4; // r8
  std::_Ref_count_base *v5; // rcx

  v2 = *a2;
  v4 = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  *a1 = v2;
  v5 = (std::_Ref_count_base *)a1[1];
  a1[1] = v4;
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return a1;
}
