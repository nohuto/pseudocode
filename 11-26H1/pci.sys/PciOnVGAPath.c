/*
 * XREFs of PciOnVGAPath
 * Callers:
 *     PciOnPostPath
 * Callees:
 *     PciBridgeOnVGAPath
 */

bool __fastcall PciOnVGAPath(__int64 a1)
{
  char v1; // al

  v1 = *(_BYTE *)(a1 + 45);
  if ( !v1 )
  {
    return *(_BYTE *)(a1 + 46) == 1;
  }
  if ( v1 != 3 )
  {
    if ( v1 == 6 )
    {
      return PciBridgeOnVGAPath(a1);
    }
    return 0;
  }
  return !*(_BYTE *)(a1 + 46);
}
