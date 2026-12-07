/*
 * XREFs of ?ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ
 * Callers:
 *     ?Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z
 * Callees:
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z
 *     ?SliderPosFromIconSize@@YAHHHHHH@Z
 *     ?SliderPosFromViewMode@@YAHIH@Z
 *     _o_log_0
 *     floor
 *     floorf
 */

void __fastcall CViewSlider::ComputeSnapSpotsAndSizes(HWND *this)
{
  int TextScaleFactorFromRegistry; // ebx
  int v3; // ebx
  double v4; // xmm0_8
  int v5; // ecx
  int v6; // ebp
  int v7; // esi
  signed int v8; // eax
  int v9; // edi
  float v10; // xmm6_4
  double v11; // xmm2_8
  float v12; // xmm0_4
  float v13; // xmm0_4
  int v14; // eax
  __int64 v15; // rdx
  int v16; // ecx
  signed int v17; // eax
  int v18; // ecx
  __int64 v19; // rdx
  signed int v20; // eax
  int v21; // ecx
  __int64 v22; // rdx
  signed int v23; // eax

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
  v4 = floor(78.40000000000001);
  v5 = 0;
  v6 = (int)v4;
  v7 = g_fMetricsCalculated;
  v8 = 0;
  v9 = 160 - (int)v4;
  if ( !g_fMetricsCalculated )
  {
    goto LABEL_8;
  }
  while ( (unsigned int)v8 < 4 )
  {
    if ( v5 )
    {
      goto LABEL_12;
    }
    if ( *((_DWORD *)&g_rgnSnapSizes + v8) == 256 )
    {
      v3 = *((_DWORD *)&g_rguSnapSpots + v8);
      v5 = 1;
    }
    ++v8;
  }
  if ( !v5 )
  {
LABEL_8:
    v10 = o_log_0(16.0);
    v11 = o_log_0(256.0);
    v12 = v11;
    v13 = (v11 - v10) / (float)(v12 - v10);
    v3 = 0;
    v14 = (int)floorf((float)(v13 * (float)v6) + (float)v9);
    if ( v14 > 0 )
    {
      v3 = v14;
    }
    if ( v3 >= 160 )
    {
      v3 = 160;
    }
  }
LABEL_12:
  v15 = 0LL;
  LODWORD(g_rguSnapSpots) = v3;
  v16 = 0;
  v17 = 0;
  if ( !v7 )
  {
    goto LABEL_19;
  }
  while ( (unsigned int)v17 < 4 )
  {
    if ( v16 )
    {
      goto LABEL_20;
    }
    if ( *((_DWORD *)&g_rgnSnapSizes + v17) == 96 )
    {
      v15 = *((unsigned int *)&g_rguSnapSpots + v17);
      v16 = 1;
    }
    ++v17;
  }
  if ( !v16 )
  {
LABEL_19:
    LODWORD(v15) = SliderPosFromIconSize(96, v15, v9);
  }
LABEL_20:
  dword_180726A14 = v15;
  v18 = 0;
  v19 = 0LL;
  v20 = 0;
  if ( !v7 )
  {
    goto LABEL_27;
  }
  while ( (unsigned int)v20 < 4 )
  {
    if ( v18 )
    {
      goto LABEL_28;
    }
    if ( *((_DWORD *)&g_rgnSnapSizes + v20) == 48 )
    {
      v19 = *((unsigned int *)&g_rguSnapSpots + v20);
      v18 = 1;
    }
    ++v20;
  }
  if ( !v18 )
  {
LABEL_27:
    LODWORD(v19) = SliderPosFromIconSize(48, v19, v9);
  }
LABEL_28:
  dword_180726A18 = v19;
  v21 = 0;
  v22 = 0LL;
  v23 = 0;
  if ( !v7 )
  {
    goto LABEL_35;
  }
  while ( (unsigned int)v23 < 4 )
  {
    if ( v21 )
    {
      goto LABEL_36;
    }
    if ( *((_DWORD *)&g_rgnSnapSizes + v23) == 16 )
    {
      v22 = *((unsigned int *)&g_rguSnapSpots + v23);
      v21 = 1;
    }
    ++v23;
  }
  if ( !v21 )
  {
LABEL_35:
    LODWORD(v22) = SliderPosFromIconSize(16, v22, v9);
  }
LABEL_36:
  dword_180726A1C = v22;
  dword_180726A20 = SliderPosFromViewMode(3, 16);
  dword_180726A24 = SliderPosFromViewMode(4, 16);
  dword_180726A28 = SliderPosFromViewMode(6, 48);
  dword_180726A2C = SliderPosFromViewMode(8, 32);
  g_fMetricsCalculated = 1;
}
