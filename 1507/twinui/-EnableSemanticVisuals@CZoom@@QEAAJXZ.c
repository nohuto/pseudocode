/*
 * XREFs of ?EnableSemanticVisuals@CZoom@@QEAAJXZ @ 0x18011DE50
 * Callers:
 *     ?SetZoomOptions@CTileView@@UEAAJW4GRID_SEMANTIC_ZOOM_OPTIONS@@@Z @ 0x18011AC40 (-SetZoomOptions@CTileView@@UEAAJW4GRID_SEMANTIC_ZOOM_OPTIONS@@@Z.c)
 *     ?InvalidateZoomOptions@CTileView@@UEAAJXZ @ 0x1802CF1E0 (-InvalidateZoomOptions@CTileView@@UEAAJXZ.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?DisableTileActionsForZoom@CTileView@@UEAAX_N@Z @ 0x180062AF0 (-DisableTileActionsForZoom@CTileView@@UEAAX_N@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DUI_IsSelfOrDescendent@@YAHPEAVElement@DirectUI@@0@Z @ 0x180547048 (-DUI_IsSelfOrDescendent@@YAHPEAVElement@DirectUI@@0@Z.c)
 */

__int64 __fastcall CZoom::EnableSemanticVisuals(CZoom *this)
{
  int v1; // eax
  int v3; // ebx
  CTileView *v4; // rdi
  void (__fastcall *v5)(CTileView *, char); // rsi
  struct DirectUI::Element *v7; // rsi
  struct DirectUI::Element *v8; // rax
  int v9; // r9d
  DirectUI::TouchScrollViewer *v10; // rcx
  float v11; // xmm1_4
  float ScaleFactorForPart; // xmm1_4
  float v13; // xmm0_4
  float v14; // xmm0_4

  v1 = *((_DWORD *)this + 53);
  if ( (v1 & 1) != 0 )
  {
    if ( (v1 & 2) != 0 )
    {
      *((_DWORD *)this + 10) = 1056964608;
      v9 = 12;
      v10 = (DirectUI::TouchScrollViewer *)*((_QWORD *)this + 13);
      v11 = 0.0;
    }
    else
    {
      ScaleFactorForPart = (float)(int)CLauncherSettings::GetScaleFactorForPart((__int64)this, 1);
      if ( ScaleFactorForPart == 180.0 )
      {
        v13 = FLOAT_40_0;
        *((_DWORD *)this + 11) = 3;
      }
      else if ( ScaleFactorForPart == 140.0 )
      {
        v13 = FLOAT_30_000002;
        *((_DWORD *)this + 11) = 2;
      }
      else
      {
        v13 = FLOAT_20_0;
        *((_DWORD *)this + 11) = 1;
      }
      v10 = (DirectUI::TouchScrollViewer *)*((_QWORD *)this + 13);
      v9 = 1;
      v14 = v13 / ScaleFactorForPart;
      v11 = FLOAT_0_1;
      *((float *)this + 10) = v14;
    }
    v3 = DirectUI::TouchScrollViewer::OverrideZoomThreshold(v10, v11, 0.0, v9);
    if ( v3 >= 0 )
      return (unsigned int)DirectUI::TouchScrollViewer::SetZoomMinimum(
                             *((DirectUI::TouchScrollViewer **)this + 13),
                             *((float *)this + 10));
  }
  else
  {
    if ( *((float *)this + 6) >= 0.99900001
      || (v7 = (struct DirectUI::Element *)*((_QWORD *)this + 17),
          v8 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 40LL))(*((_QWORD *)this + 11)),
          !(unsigned int)DUI_IsSelfOrDescendent(v7, v8))
      || (v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 128LL))(*((_QWORD *)this + 11)), v3 >= 0) )
    {
      v3 = DirectUI::TouchScrollViewer::SetZoomMinimum(*((DirectUI::TouchScrollViewer **)this + 13), 1.0);
      if ( v3 >= 0 )
        v3 = DirectUI::TouchScrollViewer::OverrideZoomThreshold(
               *((DirectUI::TouchScrollViewer **)this + 13),
               0.0,
               0.0,
               12);
    }
    v4 = (CTileView *)*((_QWORD *)this + 11);
    v5 = *(void (__fastcall **)(CTileView *, char))(*(_QWORD *)v4 + 24LL);
    if ( v5 == CTileView::DisableTileActionsForZoom )
      CTileView::DisableTileActionsForZoom(v4, 0);
    else
      v5(*((CTileView **)this + 11), 0);
  }
  return (unsigned int)v3;
}
