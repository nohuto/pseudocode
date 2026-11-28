/*
 * XREFs of PciGetBarRequirementCount @ 0x1C003D9B8
 * Callers:
 *     PciBuildRequirementsList @ 0x1C0031510 (PciBuildRequirementsList.c)
 * Callees:
 *     PciResizableBarGetInfoPtr @ 0x1C0008648 (PciResizableBarGetInfoPtr.c)
 */

__int64 __fastcall PciGetBarRequirementCount(__int64 a1)
{
  unsigned int i; // [rsp+20h] [rbp-28h]
  unsigned int v3; // [rsp+24h] [rbp-24h]
  _WORD *InfoPtr; // [rsp+30h] [rbp-18h]

  v3 = 39;
  InfoPtr = (_WORD *)PciResizableBarGetInfoPtr(a1);
  if ( InfoPtr && *InfoPtr )
  {
    for ( i = 0; i < 6; ++i )
      v3 += RtlNumberOfSetBitsUlongPtr(*(unsigned int *)&InfoPtr[2 * i + 2]);
  }
  return v3;
}
