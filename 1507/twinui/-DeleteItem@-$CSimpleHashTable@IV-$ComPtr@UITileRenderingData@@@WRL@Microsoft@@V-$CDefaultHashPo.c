/*
 * XREFs of ?DeleteItem@?$CSimpleHashTable@IV?$ComPtr@UITileRenderingData@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBI@Z @ 0x180303B9C
 * Callers:
 *     ?AddFakeTile@CFakeTileHost@@UEAAJIPEAUITileRenderingData@@@Z @ 0x180303AB0 (-AddFakeTile@CFakeTileHost@@UEAAJIPEAUITileRenderingData@@@Z.c)
 *     ?RemoveFakeTile@CFakeTileHost@@UEAAJI@Z @ 0x180303D40 (-RemoveFakeTile@CFakeTileHost@@UEAAJI@Z.c)
 * Callees:
 *     ?_EnsureSet@?$CSimpleHashTable@IV?$ComPtr@UITileRenderingData@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x1801BEA14 (-_EnsureSet@-$CSimpleHashTable@IV-$ComPtr@UITileRenderingData@@@WRL@Microsoft@@V-$CDefaultHashPo.c)
 *     ?_FreeBucket@?$CSimpleHashTable@IV?$ComPtr@UITileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x1802E9490 (-_FreeBucket@-$CSimpleHashTable@IV-$ComPtr@UITileItem@@@WRL@Microsoft@@V-$CDefaultHashPolicy@I@@.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IV?$ComPtr@UITileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x18058A170 (-s_LookupEntry@-$CSimpleHashTable@IV-$ComPtr@UITileItem@@@WRL@Microsoft@@V-$CDefaultHashPolicy@I.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileRenderingData>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rax

  result = CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileRenderingData>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet(a1);
  if ( (int)result >= 0 )
  {
    v5 = CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
           *(_QWORD *)(a1 + 16),
           *(unsigned int *)(a1 + 4),
           a2);
    return (unsigned int)CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
                           (_DWORD *)a1,
                           v5) == 0
         ? 0x8002802B
         : 0;
  }
  return result;
}
