/*
 * XREFs of ?Remove@CDataCache@GridGrouping@@UEAAJI@Z @ 0x1802C1A60
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSet@?$CSimpleHashTable@IV?$ComPtr@UITileRenderingData@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x1801BEA14 (-_EnsureSet@-$CSimpleHashTable@IV-$ComPtr@UITileRenderingData@@@WRL@Microsoft@@V-$CDefaultHashPo.c)
 *     ?_FreeBucket@?$CSimpleHashTable@IV?$ComPtr@UIUnknown@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x1802BA718 (-_FreeBucket@-$CSimpleHashTable@IV-$ComPtr@UIUnknown@@@WRL@Microsoft@@V-$CDefaultHashPolicy@I@@V.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IV?$ComPtr@UITileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x18058A170 (-s_LookupEntry@-$CSimpleHashTable@IV-$ComPtr@UITileItem@@@WRL@Microsoft@@V-$CDefaultHashPolicy@I.c)
 */

__int64 __fastcall GridGrouping::CDataCache::Remove(GridGrouping::CDataCache *this, int a2)
{
  char *v2; // rbx
  __int64 result; // rax
  __int64 v4; // rax
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v2 = (char *)this + 8;
  result = CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileRenderingData>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet((__int64)this + 8);
  if ( (int)result >= 0 )
  {
    v4 = CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
           *((_QWORD *)v2 + 2),
           *((unsigned int *)v2 + 1),
           &v5);
    return (unsigned int)CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<IUnknown>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
                           v2,
                           v4) == 0
         ? 0x8002802B
         : 0;
  }
  return result;
}
