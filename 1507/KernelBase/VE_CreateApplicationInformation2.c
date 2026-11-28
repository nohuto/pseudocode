/*
 * XREFs of VE_CreateApplicationInformation2 @ 0x1800C8AD0
 * Callers:
 *     <none>
 * Callees:
 *     ColorRGBToHLS @ 0x18006DE30 (ColorRGBToHLS.c)
 */

__int64 __fastcall VE_CreateApplicationInformation2(COLORREF a1, WORD *a2, WORD *a3, WORD *a4)
{
  *(_QWORD *)a2 = 0LL;
  ColorRGBToHLS(a1, a2, a3, a4);
  return 127LL;
}
