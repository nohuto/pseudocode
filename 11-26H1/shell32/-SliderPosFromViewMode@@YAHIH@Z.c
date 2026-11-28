/*
 * XREFs of ?SliderPosFromViewMode@@YAHIH@Z @ 0x1803A9E18
 * Callers:
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x1801973FC (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ @ 0x1803A8F0C (-ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ.c)
 *     ?ViewModeFromSliderPos@@YAHHPEAW4FOLDERVIEWMODE@@PEAHH@Z @ 0x1803AA3EC (-ViewModeFromSliderPos@@YAHHPEAW4FOLDERVIEWMODE@@PEAHH@Z.c)
 *     ?_MouseWheel@@YAJPEAUIUnknown@@H@Z @ 0x1803AA90C (-_MouseWheel@@YAJPEAUIUnknown@@H@Z.c)
 * Callees:
 *     floor @ 0x1802ABA90 (floor.c)
 *     ?SliderPosFromIconSize@@YAHHHHHH@Z @ 0x1803A9D5C (-SliderPosFromIconSize@@YAHHHHHH@Z.c)
 */

__int64 __fastcall SliderPosFromViewMode(int a1, int a2)
{
  unsigned int v2; // ebx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  __int64 v10; // rdx
  double v11; // xmm0_8
  int v12; // ecx
  signed int v13; // eax
  double v14; // xmm0_8

  v2 = 0;
  v4 = a1 - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( !v6 )
      {
        v14 = DOUBLE_99_2;
        return (unsigned int)(160 - (int)floor(v14));
      }
      v7 = v6 - 1;
      if ( !v7 )
      {
        v14 = DOUBLE_120_0;
        return (unsigned int)(160 - (int)floor(v14));
      }
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          if ( v9 != 1 )
            return v2;
          goto LABEL_8;
        }
        v14 = DOUBLE_140_8;
        return (unsigned int)(160 - (int)floor(v14));
      }
    }
  }
LABEL_8:
  v11 = floor(78.40000000000001);
  v12 = 0;
  v13 = 0;
  if ( !g_fMetricsCalculated )
    return (unsigned int)SliderPosFromIconSize(a2, v10, 160 - (int)v11);
  while ( (unsigned int)v13 < 4 )
  {
    if ( v12 )
      return v2;
    v10 = v13;
    if ( a2 == *((_DWORD *)&g_rgnSnapSizes + v13) )
    {
      v2 = *((_DWORD *)&g_rguSnapSpots + v13);
      v12 = 1;
    }
    ++v13;
  }
  if ( !v12 )
    return (unsigned int)SliderPosFromIconSize(a2, v10, 160 - (int)v11);
  return v2;
}
