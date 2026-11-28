/*
 * XREFs of ?GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z @ 0x1800F97D4
 * Callers:
 *     ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z @ 0x1800F8FA0 (-PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x1800F94DC (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 *     ?_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z @ 0x1800F9630 (-_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppBarDesktopIconOverlay@@@details@wil@@QEAA_NXZ @ 0x180205CE4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppBarDesktopIconOverlay@@@detail.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?AdjustViewRectsForAppBars@CDesktopBrowser@@IEAAXIPEAUtagRECT@@@Z @ 0x1804D3910 (-AdjustViewRectsForAppBars@CDesktopBrowser@@IEAAXIPEAUtagRECT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall CDesktopBrowser::GetViewRectsMinusToolbar(HWND *this, unsigned int a2, struct tagRECT *a3)
{
  HWND PropW; // r13
  __int64 v7; // rdi
  char v8; // bl
  struct tagRECT *v9; // r12
  HWND v11; // rcx
  tagRECT Rect; // [rsp+20h] [rbp-58h] BYREF

  memset_0(a3, 0, 16LL * a2);
  PropW = (HWND)GetPropW(this[30], L"TaskbarMonitor");
  if ( PropW )
  {
    v7 = 0LL;
    v8 = 1;
    while ( (unsigned int)v7 < a2 )
    {
      v9 = &a3[(unsigned int)v7];
      if ( !GetMonitorRects((HMONITOR)this[v7 + 38], v9, 1) )
        goto LABEL_5;
      if ( PropW == this[v7 + 38] && ((*(__int64 (__fastcall **)(HWND))(*(_QWORD *)this[93] + 24LL))(this[93]) & 3) == 0 )
      {
        v11 = this[30];
        Rect = 0LL;
        GetWindowRect(v11, &Rect);
        IntersectRect(&Rect, v9, &Rect);
        SubtractRect(v9, v9, &Rect);
      }
      v7 = (unsigned int)(v7 + 1);
    }
  }
  else
  {
LABEL_5:
    v8 = 0;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppBarDesktopIconOverlay>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AppBarDesktopIconOverlay>::GetImpl'::`2'::impl) )
    CDesktopBrowser::AdjustViewRectsForAppBars((CDesktopBrowser *)this, a2, a3);
  return v8;
}
