/*
 * XREFs of ?GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z
 * Callers:
 *     ?_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z
 *     ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppBarDesktopIconOverlay@@@details@wil@@QEAA_NXZ
 *     ?AdjustViewRectsForAppBars@CDesktopBrowser@@IEAAXIPEAUtagRECT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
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
      if ( !(unsigned int)GetMonitorRects((__int64)this[v7 + 38], (__int64)v9, 1LL) )
      {
        goto LABEL_5;
      }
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
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppBarDesktopIconOverlay>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppBarDesktopIconOverlay>::GetImpl'::`2'::impl) )
  {
    CDesktopBrowser::AdjustViewRectsForAppBars((CDesktopBrowser *)this, a2, a3);
  }
  return v8;
}
