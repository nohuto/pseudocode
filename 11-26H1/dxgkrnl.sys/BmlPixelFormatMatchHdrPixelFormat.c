/*
 * XREFs of ?BmlPixelFormatMatchHdrPixelFormat@@YA_NW4_D3DDDIFORMAT@@W4_DISPLAYCONFIG_HDR_PIXEL_FORMAT@@_N@Z
 * Callers:
 *     ?IsHdrSourceModePinned@@YA_NPEBVDXGADAPTER@@PEBVDMMVIDPNSOURCEMODESET@@@Z
 *     ?SetDisplayMode@DXGDEVICE@@QEAAJPEBVDXGALLOCATION@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@W4_D3DDDI_ROTATION@@U_D3DKMT_SETDISPLAYMODE_FLAGS@@PEAIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     BmlCompareSourceModesWithConstraint
 *     BmlDoesSourceModeObeyConstraint
 *     BmlGetNextBestSourceMode
 *     BmlGetRecommendedContentSizeForPath
 * Callees:
 *     <none>
 */

bool __fastcall BmlPixelFormatMatchHdrPixelFormat(int a1, int a2, char a3)
{
  bool result; // al
  unsigned int v6; // eax
  char v7; // cl

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      return ((a1 - 31) & 0xFFFFFFFB) == 0;
    }
    if ( (unsigned int)(a2 - 2) >= 2 )
    {
      WdLogSingleEntry1(1LL, a2);
      result = 0;
      WdLogGlobalForLineNumber = 1483;
      return result;
    }
    return a1 == 113;
  }
  else
  {
    v6 = a1 - 21;
    v7 = 1;
    if ( v6 > 1 && a1 != 32 && (!a3 || a1 != 31) )
    {
      return 0;
    }
    return v7;
  }
}
