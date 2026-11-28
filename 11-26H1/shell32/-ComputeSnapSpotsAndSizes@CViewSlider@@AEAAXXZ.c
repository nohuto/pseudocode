/*
 * XREFs of ?ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ @ 0x1803A8F0C
 * Callers:
 *     ?Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z @ 0x1803A9C20 (-Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z @ 0x1800AF118 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C82AC (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ @ 0x1801695BC (-GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ.c)
 *     floor @ 0x1802ABA90 (floor.c)
 *     floorf @ 0x1802ABA9C (floorf.c)
 *     _o_log_0 @ 0x1802ABAB4 (_o_log_0.c)
 *     ?SliderPosFromIconSize@@YAHHHHHH@Z @ 0x1803A9D5C (-SliderPosFromIconSize@@YAHHHHHH@Z.c)
 *     ?SliderPosFromViewMode@@YAHIH@Z @ 0x1803A9E18 (-SliderPosFromViewMode@@YAHIH@Z.c)
 */

void __fastcall CViewSlider::ComputeSnapSpotsAndSizes(HWND *this)
{
  int TextScaleFactorFromRegistry; // ebx
  int v3; // ebx
  int v4; // r9d
  double v5; // xmm0_8
  int v6; // ecx
  int v7; // ebp
  int v8; // esi
  signed int v9; // eax
  int v10; // edi
  float v11; // xmm6_4
  double v12; // xmm2_8
  float v13; // xmm0_4
  float v14; // xmm0_4
  int v15; // eax
  int v16; // edx
  int v17; // ecx
  signed int v18; // eax
  int v19; // ecx
  int v20; // edx
  signed int v21; // eax
  int v22; // ecx
  int v23; // edx
  signed int v24; // eax
  int v25; // [rsp+20h] [rbp-58h]

  g_fMetricsCalculated = 0;
  g_sButton.cx = 125;
  g_sButton.cy = 30;
  g_sSlider.cx = 27;
  g_sSlider.cy = 255;
  g_sDefaultDropDown.cx = 158;
  g_sDefaultDropDown.cy = 265;
  g_nButtonPadding = 8;
  g_nStartX = 7;
  g_nSliderTop = 5;
  TextScaleFactorFromRegistry = AccessibilityHelpers::GetTextScaleFactorFromRegistry((AccessibilityHelpers *)this);
  g_sButton.cy = MulDiv(g_sButton.cy, TextScaleFactorFromRegistry, 100);
  g_sSlider.cy = MulDiv(g_sSlider.cy, TextScaleFactorFromRegistry, 100);
  g_sDefaultDropDown.cy = MulDiv(g_sDefaultDropDown.cy, TextScaleFactorFromRegistry, 100);
  g_nButtonPadding = MulDiv(g_nButtonPadding, TextScaleFactorFromRegistry, 100);
  g_nStartX = MulDiv(g_nStartX, TextScaleFactorFromRegistry, 100);
  g_nSliderTop = MulDiv(g_nSliderTop, TextScaleFactorFromRegistry, 100);
  SHLogicalToPhysicalDPI(this[5], &g_sButton);
  SHLogicalToPhysicalDPI(this[5], &g_sSlider);
  SHLogicalToPhysicalDPI(this[5], &g_sDefaultDropDown);
  SHLogicalToPhysicalDPI(this[5], &g_nButtonPadding, 0LL);
  SHLogicalToPhysicalDPI(this[5], &g_nStartX, 0LL);
  SHLogicalToPhysicalDPI(this[5], 0LL, &g_nSliderTop);
  v3 = 0;
  v5 = floor(78.40000000000001);
  v6 = 0;
  v7 = (int)v5;
  v8 = g_fMetricsCalculated;
  v9 = 0;
  v10 = 160 - (int)v5;
  if ( !g_fMetricsCalculated )
    goto LABEL_8;
  while ( (unsigned int)v9 < 4 )
  {
    if ( v6 )
      goto LABEL_12;
    if ( *((_DWORD *)&g_rgnSnapSizes + v9) == 256 )
    {
      v3 = *((_DWORD *)&g_rguSnapSpots + v9);
      v6 = 1;
    }
    ++v9;
  }
  if ( !v6 )
  {
LABEL_8:
    v11 = o_log_0(16.0);
    v12 = o_log_0(256.0);
    v13 = v12;
    v14 = (v12 - v11) / (float)(v13 - v11);
    v3 = 0;
    v15 = (int)floorf((float)(v14 * (float)v7) + (float)v10);
    if ( v15 > 0 )
      v3 = v15;
    if ( v3 >= 160 )
      v3 = 160;
  }
LABEL_12:
  v16 = 0;
  LODWORD(g_rguSnapSpots) = v3;
  v17 = 0;
  v18 = 0;
  if ( !v8 )
    goto LABEL_19;
  while ( (unsigned int)v18 < 4 )
  {
    if ( v17 )
      goto LABEL_20;
    if ( *((_DWORD *)&g_rgnSnapSizes + v18) == 96 )
    {
      v16 = *((_DWORD *)&g_rguSnapSpots + v18);
      v17 = 1;
    }
    ++v18;
  }
  if ( !v17 )
LABEL_19:
    v16 = SliderPosFromIconSize(96, v16, v10, v4, v25);
LABEL_20:
  dword_180726A14 = v16;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  if ( !v8 )
    goto LABEL_27;
  while ( (unsigned int)v21 < 4 )
  {
    if ( v19 )
      goto LABEL_28;
    if ( *((_DWORD *)&g_rgnSnapSizes + v21) == 48 )
    {
      v20 = *((_DWORD *)&g_rguSnapSpots + v21);
      v19 = 1;
    }
    ++v21;
  }
  if ( !v19 )
LABEL_27:
    v20 = SliderPosFromIconSize(48, v20, v10, v4, v25);
LABEL_28:
  dword_180726A18 = v20;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  if ( !v8 )
    goto LABEL_35;
  while ( (unsigned int)v24 < 4 )
  {
    if ( v22 )
      goto LABEL_36;
    if ( *((_DWORD *)&g_rgnSnapSizes + v24) == 16 )
    {
      v23 = *((_DWORD *)&g_rguSnapSpots + v24);
      v22 = 1;
    }
    ++v24;
  }
  if ( !v22 )
LABEL_35:
    v23 = SliderPosFromIconSize(16, v23, v10, v4, v25);
LABEL_36:
  dword_180726A1C = v23;
  dword_180726A20 = SliderPosFromViewMode(3u, 16);
  dword_180726A24 = SliderPosFromViewMode(4u, 16);
  dword_180726A28 = SliderPosFromViewMode(6u, 48);
  dword_180726A2C = SliderPosFromViewMode(8u, 32);
  g_fMetricsCalculated = 1;
}
