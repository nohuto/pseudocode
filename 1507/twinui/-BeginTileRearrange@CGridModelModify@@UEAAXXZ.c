/*
 * XREFs of ?BeginTileRearrange@CGridModelModify@@UEAAXXZ @ 0x180586560
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@I_KV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180137DC4 (-RemoveAll@-$CSimpleHashTable@I_KV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultResi.c)
 */

void __fastcall CGridModelModify::BeginTileRearrange(CGridModelModify *this)
{
  *((_BYTE *)this + 209) = 1;
  CSimpleHashTable<unsigned int,unsigned __int64,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 264);
  *((_QWORD *)this + 36) = 0LL;
}
