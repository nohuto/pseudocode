/*
 * XREFs of AddHashItem @ 0x18003F470
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18003FB98 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z @ 0x180040C1C (-GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z.c)
 *     ?Load@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x180041204 (-Load@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z.c)
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x180041560 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     ?Load@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x18004183C (-Load@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z.c)
 *     ?CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z @ 0x180041E2C (-CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AddHashItem(__int64 a1, __int64 a2)
{
  return LookupItemInHashTable(a1, a2, 1LL);
}
