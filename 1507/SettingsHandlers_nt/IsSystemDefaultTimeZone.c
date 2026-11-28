/*
 * XREFs of IsSystemDefaultTimeZone @ 0x180200578
 * Callers:
 *     ExtractTimeZoneId @ 0x1801FFD20 (ExtractTimeZoneId.c)
 *     GetTzObservanceInfo @ 0x180200B6C (GetTzObservanceInfo.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSystemDefaultTimeZone(PCNZWCH lpString1)
{
  return CompareStringW(0x7Fu, 0, lpString1, -1, L"SystemDefaultTimeZone", -1) == 2;
}
