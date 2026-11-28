/*
 * XREFs of ?CalcSnapPos@@YAHHPEAH@Z @ 0x1803A8E90
 * Callers:
 *     ?ViewModeFromSliderPos@@YAHHPEAW4FOLDERVIEWMODE@@PEAHH@Z @ 0x1803AA3EC (-ViewModeFromSliderPos@@YAHHPEAW4FOLDERVIEWMODE@@PEAHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CalcSnapPos(unsigned int a1, int *a2)
{
  int v2; // r8d
  unsigned int v3; // r10d
  int v4; // r9d
  int v5; // r11d
  int v6; // eax

  v2 = -1;
  v3 = a1;
  *a2 = -1;
  v4 = 0;
  while ( v2 < 0 )
  {
    v5 = *((_DWORD *)&g_rguSnapSpots + v4);
    v6 = v5 - a1;
    if ( (int)(v5 - a1) < 0 )
      v6 = a1 - v5;
    if ( (float)(7.0 / (float)g_sSlider.cy) >= (float)((float)v6 / 160.0) )
    {
      v2 = *((_DWORD *)&g_rguSnapSpots + v4);
      *a2 = v4;
    }
    if ( (unsigned int)++v4 >= 8 )
    {
      if ( v2 < 0 )
        return v3;
      return (unsigned int)v2;
    }
  }
  return (unsigned int)v2;
}
