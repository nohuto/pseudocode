/*
 * XREFs of ?LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x1801E6F9C
 * Callers:
 *     LookupFrontIconIndex @ 0x180245270 (LookupFrontIconIndex.c)
 * Callees:
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x180041560 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     ?LookupHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z @ 0x180041794 (-LookupHashed@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     Template_zd @ 0x1802455B0 (Template_zd.c)
 */

__int64 __fastcall CIconCache::LookupFrontIconIndex(
        CIconCache *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        int a4)
{
  CIconCache *v5; // rbx
  const unsigned __int16 *v8; // rsi
  unsigned int v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // ebx

  v5 = g_pIconCache;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x800000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &IconCache_LookupIcon_Start);
  v8 = LowercaseHashItem(FindHashItem, *((struct _HashTable ***)v5 + 7), a2);
  v9 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::LookupHashed((__int64)v5 + 8, (__int64)v8, a3, a4);
  v10 = Microsoft_Windows_Shell_CoreEnableBits;
  v11 = v9;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x800000) != 0 )
  {
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &IconCache_LookupIcon_Stop);
    v10 = Microsoft_Windows_Shell_CoreEnableBits;
  }
  if ( v11 == -1 && (v10 & 0x800000) != 0 )
    Template_zd(v10, &IconCache_CacheMiss_Event, v8, a3);
  return v11;
}
