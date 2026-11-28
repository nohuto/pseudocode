/*
 * XREFs of PciOnVGAPath @ 0x1400AAF28
 * Callers:
 *     PciOnPostPath @ 0x140025528 (PciOnPostPath.c)
 * Callees:
 *     PciBridgeOnVGAPath @ 0x140025C60 (PciBridgeOnVGAPath.c)
 */

bool __fastcall PciOnVGAPath(__int64 a1)
{
  char v1; // al

  v1 = *(_BYTE *)(a1 + 45);
  if ( !v1 )
    return *(_BYTE *)(a1 + 46) == 1;
  if ( v1 != 3 )
  {
    if ( v1 == 6 )
      return PciBridgeOnVGAPath(a1);
    return 0;
  }
  return !*(_BYTE *)(a1 + 46);
}
