/*
 * XREFs of ?ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ @ 0x18039F440
 * Callers:
 *     ?Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z @ 0x18039FDFC (-Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800B1914 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?SliderPosFromViewMode@@YAHIH@Z @ 0x18039FFDC (-SliderPosFromViewMode@@YAHIH@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z @ 0x1804FE700 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z.c)
 */

void __fastcall CViewSlider::ComputeSnapSpotsAndSizes(HWND *this)
{
  g_fMetricsCalculated = 0;
  g_sButton = (struct tagSIZE)0x1E0000007DLL;
  g_sSlider = (struct tagSIZE)0xFF0000001BLL;
  g_nButtonPadding = 8;
  g_nStartX = 7;
  g_nSliderTop = 5;
  g_sDefaultDropDown = (struct tagSIZE)0x1090000009ELL;
  SHLogicalToPhysicalDPI(this[5], &g_sButton);
  SHLogicalToPhysicalDPI(this[5], &g_sSlider);
  SHLogicalToPhysicalDPI(this[5], &g_sDefaultDropDown);
  SHLogicalToPhysicalDPI(this[5], &g_nButtonPadding, 0LL);
  SHLogicalToPhysicalDPI(this[5], &g_nStartX, 0LL);
  SHLogicalToPhysicalDPI(this[5], 0LL, &g_nSliderTop);
  LODWORD(g_rguSnapSpots) = SliderPosFromViewMode(5u, 256);
  dword_1807187E4 = SliderPosFromViewMode(5u, 96);
  dword_1807187E8 = SliderPosFromViewMode(5u, 48);
  dword_1807187EC = SliderPosFromViewMode(5u, 16);
  dword_1807187F0 = SliderPosFromViewMode(3u, 16);
  dword_1807187F4 = SliderPosFromViewMode(4u, 16);
  dword_1807187F8 = SliderPosFromViewMode(6u, 48);
  dword_1807187FC = SliderPosFromViewMode(8u, 32);
  g_fMetricsCalculated = 1;
}
