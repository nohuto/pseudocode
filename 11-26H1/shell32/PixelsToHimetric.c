/*
 * XREFs of PixelsToHimetric @ 0x18043B0B4
 * Callers:
 *     ?GetExtent@CMVPToken@@UEAAJKPEAUtagSIZE@@@Z @ 0x18043A190 (-GetExtent@CMVPToken@@UEAAJKPEAUtagSIZE@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall PixelsToHimetric(HDC hDC, _DWORD *a2, int *a3)
{
  HDC DC; // rdi
  int v6; // esi
  int DeviceCaps; // ebx
  int v8; // eax
  int result; // eax

  DC = hDC;
  if ( !hDC || (v6 = 0, !GetDeviceCaps(hDC, 88)) )
  {
    DC = GetDC(0LL);
    v6 = 1;
  }
  DeviceCaps = GetDeviceCaps(DC, 88);
  v8 = GetDeviceCaps(DC, 90);
  *a3 = ((DeviceCaps >> 1) + 2540 * *a2) / DeviceCaps;
  result = ((v8 >> 1) + 2540 * a2[1]) / v8;
  a3[1] = result;
  if ( v6 )
    return ReleaseDC(0LL, DC);
  return result;
}
