/*
 * XREFs of ?SliderPosFromViewMode@@YAHIH@Z @ 0x18039FFDC
 * Callers:
 *     ?ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ @ 0x18039F440 (-ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ.c)
 *     ?ViewModeFromSliderPos@@YAHHPEAW4FOLDERVIEWMODE@@PEAHH@Z @ 0x1803A04FC (-ViewModeFromSliderPos@@YAHHPEAW4FOLDERVIEWMODE@@PEAHH@Z.c)
 *     ?_MouseWheel@@YAJPEAUIUnknown@@H@Z @ 0x1803A0E54 (-_MouseWheel@@YAJPEAUIUnknown@@H@Z.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x1803A12A4 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     floor_0 @ 0x1801658FA (floor_0.c)
 *     ?SliderPosFromIconSize@@YAHHHHHH@Z @ 0x18039FF20 (-SliderPosFromIconSize@@YAHHHHHH@Z.c)
 */

__int64 __fastcall SliderPosFromViewMode(unsigned int a1, int a2)
{
  unsigned int v2; // ebx
  double v4; // xmm0_8
  __int64 v5; // rdx
  int v6; // r9d
  __int64 v7; // rcx
  double v8; // xmm0_8

  v2 = 0;
  if ( !a1 )
    return v2;
  if ( a1 > 2 )
  {
    if ( a1 == 3 )
    {
      v8 = DOUBLE_99_2;
      return (unsigned int)(160 - (int)floor_0(v8));
    }
    if ( a1 == 4 )
    {
      v8 = DOUBLE_120_0;
      return (unsigned int)(160 - (int)floor_0(v8));
    }
    if ( a1 != 5 )
    {
      if ( a1 != 6 )
      {
        if ( a1 != 7 )
          return v2;
        goto LABEL_8;
      }
      v8 = DOUBLE_140_8;
      return (unsigned int)(160 - (int)floor_0(v8));
    }
  }
LABEL_8:
  v4 = floor_0(78.40000000000001);
  v5 = 0LL;
  v6 = 0;
  if ( !g_fMetricsCalculated )
    return (unsigned int)SliderPosFromIconSize(a2, v5, 160 - (int)v4);
  v7 = 0LL;
  while ( (unsigned __int64)v6 < 4 )
  {
    if ( (_DWORD)v5 )
      return v2;
    if ( a2 == *(_DWORD *)((char *)&g_rgnSnapSizes + v7) )
    {
      v2 = *(_DWORD *)((char *)&g_rguSnapSpots + v7);
      v5 = 1LL;
    }
    ++v6;
    v7 += 4LL;
  }
  if ( !(_DWORD)v5 )
    return (unsigned int)SliderPosFromIconSize(a2, v5, 160 - (int)v4);
  return v2;
}
