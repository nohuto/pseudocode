/*
 * XREFs of ?_EnsureSet@?$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x180589650
 * Callers:
 *     ?DeleteItem@?$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEB_K@Z @ 0x180586B00 (-DeleteItem@-$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V-$CDefaultHashPolicy@_K@@V-$CDefau.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEB_KAEBUPENDING_GROUP_UPDATE_DATA@@PEAU2@@Z @ 0x180589120 (-_AddUpdateItem@-$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V-$CDefaultHashPolicy@_K@@V-$CD.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800616F8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned __int64,PENDING_GROUP_UPDATE_DATA,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet(
        __int64 a1)
{
  unsigned int v1; // r8d
  void **v2; // r9
  unsigned __int64 v3; // rcx

  v1 = 0;
  v2 = (void **)(a1 + 16);
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v3 = *(unsigned int *)(a1 + 4);
    *v2 = 0LL;
    if ( is_mul_ok(v3, 0x20uLL) )
      return (unsigned int)CTLocalAllocPolicy::Alloc((void *)v3, 64, 32 * v3, v2);
    else
      return (unsigned int)-2147024362;
  }
  return v1;
}
