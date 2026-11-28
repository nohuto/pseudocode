/*
 * XREFs of ?ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x180167068
 * Callers:
 *     IconCacheRestore @ 0x1801F4D08 (IconCacheRestore.c)
 * Callees:
 *     ?Load@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x18005986C (-Load@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z.c)
 *     ?Load@CRecoveryTable@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x1801670C8 (-Load@CRecoveryTable@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z.c)
 */

__int64 __fastcall CIconCache::ReadLocations(CIconCache *this, struct IStream *a2)
{
  CIconCache *v2; // rbx
  __int64 result; // rax

  v2 = g_pIconCache;
  result = CRecoveryTable::Load(
             (CIconCache *)((char *)g_pIconCache + 40),
             a2,
             *((struct _HashTable ***)g_pIconCache + 7));
  if ( (int)result >= 0 )
    CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Load((HDSA *)v2 + 1, a2, *((_QWORD *)v2 + 7));
  return result;
}
