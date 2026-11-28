/*
 * XREFs of ?_EnsureSet@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x180121110
 * Callers:
 *     ?Unadvise@CGridModelModify@@UEAAJPEAUITileModelSink@@@Z @ 0x180114390 (-Unadvise@CGridModelModify@@UEAAJPEAUITileModelSink@@@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUITileModelSink@@AEBV?$ComPtr@UITileModelSink@@@WRL@Microsoft@@PEAV345@@Z @ 0x18012119C (-_AddUpdateItem@-$CSimpleHashTable@PEAUITileModelSink@@V-$ComPtr@UITileModelSink@@@WRL@Microsoft.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800616F8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CSimpleHashTable<ITileModelSink *,Microsoft::WRL::ComPtr<ITileModelSink>,CDefaultHashPolicy<ITileModelSink *>,CDefaultKeyCompare<ITileModelSink *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet(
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
    if ( is_mul_ok(v3, 0x18uLL) )
      return (unsigned int)CTLocalAllocPolicy::Alloc((void *)v3, 64, 24 * v3, v2);
    else
      return (unsigned int)-2147024362;
  }
  return v1;
}
