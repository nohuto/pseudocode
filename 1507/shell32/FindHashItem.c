/*
 * XREFs of FindHashItem @ 0x18003F490
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18003E400 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x180040820 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x180041560 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindHashItem(__int64 a1, __int64 a2)
{
  return LookupItemInHashTable(a1, a2, 0LL);
}
