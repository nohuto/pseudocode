/*
 * XREFs of ??1CTileExpirationStatusMap@@QEAA@XZ @ 0x180135848
 * Callers:
 *     ??1CTileController@@EEAA@XZ @ 0x180117230 (--1CTileController@@EEAA@XZ.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@IVCTileExpiryStatus@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180135874 (-RemoveAll@-$CSimpleHashTable@IVCTileExpiryStatus@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 */

void __fastcall CTileExpirationStatusMap::~CTileExpirationStatusMap(CTileExpirationStatusMap *this)
{
  ((void (*)(void))CSimpleHashTable<unsigned int,CTileExpiryStatus,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll)();
  *((_QWORD *)this + 3) = 0LL;
  CSimpleHashTable<unsigned int,CTileExpiryStatus,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(this);
}
