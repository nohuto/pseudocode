/*
 * XREFs of PciResizableBarGetInfoPtr @ 0x1C0008648
 * Callers:
 *     PciResizableBarSetSize @ 0x1C00086B0 (PciResizableBarSetSize.c)
 *     PciGetBarRequirementCount @ 0x1C003D9B8 (PciGetBarRequirementCount.c)
 *     PciPopulateBarRequirements @ 0x1C003DA3C (PciPopulateBarRequirements.c)
 *     PciResizableBarInitialize @ 0x1C003DE30 (PciResizableBarInitialize.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciResizableBarGetInfoPtr(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 136) )
    return *(_QWORD *)(a1 + 136) + 1592LL;
  if ( *(_QWORD *)(a1 + 128) )
    return *(_QWORD *)(a1 + 128) + 44LL;
  return 0LL;
}
