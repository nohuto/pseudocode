/*
 * XREFs of ?SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z @ 0x1800BB45C
 * Callers:
 *     ?_GetSystemFont@CPropertyControlBase@@AEAAPEAUHFONT__@@XZ @ 0x1800BAD20 (-_GetSystemFont@CPropertyControlBase@@AEAAPEAUHFONT__@@XZ.c)
 *     ?_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@@Z @ 0x1800C8150 (-_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@@Z.c)
 *     ?GetSystemFont@COperationStatusTileRateChart@@AEAAJPEAPEAUHFONT__@@@Z @ 0x180157024 (-GetSystemFont@COperationStatusTileRateChart@@AEAAJPEAPEAUHFONT__@@@Z.c)
 * Callees:
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800BBB74 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

double __fastcall SHComputeSystemToMonitorDPIRatio(HWND a1)
{
  HDC DC; // rax
  HDC v2; // rdi
  int DeviceCaps; // ebx
  int v5; // [rsp+38h] [rbp+10h] BYREF
  int v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0;
  SHComputeDPI(a1, &v5, &v6);
  DC = GetDC(0LL);
  v2 = DC;
  if ( DC )
  {
    DeviceCaps = GetDeviceCaps(DC, 88);
    GetDeviceCaps(v2, 90);
    ReleaseDC(0LL, v2);
  }
  else
  {
    DeviceCaps = 96;
  }
  return (double)v5 / (double)DeviceCaps;
}
