/*
 * XREFs of ?GetIconSize@@YAXW4ICONSIZE@@PEAUtagSIZE@@@Z @ 0x1800C27B4
 * Callers:
 *     ?_GetLargeIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x1800C2700 (-_GetLargeIconSizeCB@@YAXPEAUtagSIZE@@@Z.c)
 *     ?_GetSmallIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x1800C2740 (-_GetSmallIconSizeCB@@YAXPEAUtagSIZE@@@Z.c)
 *     ?_GetXLIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x1800C2780 (-_GetXLIconSizeCB@@YAXPEAUtagSIZE@@@Z.c)
 *     ?_GetJumboIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x1800C27A0 (-_GetJumboIconSizeCB@@YAXPEAUtagSIZE@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall GetIconSize(int a1, int *a2)
{
  int v3; // ecx
  int v4; // ecx
  int SystemMetrics; // eax

  if ( !a1 )
  {
    SystemMetrics = GetSystemMetrics(11) / 2;
    goto LABEL_6;
  }
  v3 = a1 - 1;
  if ( !v3 )
  {
    SystemMetrics = GetSystemMetrics(11);
LABEL_6:
    *a2 = SystemMetrics;
    goto LABEL_7;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    *a2 = 3 * GetSystemMetrics(11) / 2;
    SystemMetrics = 3 * GetSystemMetrics(12) / 2;
LABEL_7:
    a2[1] = SystemMetrics;
    return;
  }
  if ( v4 == 1 )
  {
    *a2 = 256;
    a2[1] = 256;
  }
  else
  {
    a2[1] = 0;
    *a2 = 0;
  }
}
