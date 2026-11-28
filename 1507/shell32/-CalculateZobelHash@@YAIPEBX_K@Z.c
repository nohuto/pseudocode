/*
 * XREFs of ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x1800AC354
 * Callers:
 *     ?s_LookupEntry@?$CSimpleHashTable@KV?$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBK@Z @ 0x180006108 (-s_LookupEntry@-$CSimpleHashTable@KV-$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@V-$CDefaultHash.c)
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x180065588 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     ?_GrowTable@CByteHashTable@@AEAAXXZ @ 0x180065840 (-_GrowTable@CByteHashTable@@AEAAXXZ.c)
 *     ?_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z @ 0x1801E7844 (-_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z.c)
 *     ?FileClassCalculateHashKeyCallback@@YAIPEBEII@Z @ 0x180408100 (-FileClassCalculateHashKeyCallback@@YAIPEBEII@Z.c)
 *     ?GetQueryId@@YAKPEBG@Z @ 0x180514634 (-GetQueryId@@YAKPEBG@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBU_GUID@@@Z @ 0x1805C1984 (-s_LookupEntry@-$CSimpleHashTable@U_GUID@@_NV-$CDefaultHashPolicy@U_GUID@@@@V-$CDefaultKeyCompar.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IV?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@@@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x1805C5A28 (-s_LookupEntry@-$CSimpleHashTable@IV-$ComPtr@V-$CRefCountedObject@V-$CCoSimpleArray@W4DISPLACEME.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBU_GUID@@@Z @ 0x1805C5AA8 (-s_LookupEntry@-$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V-$CDefa.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAUIItemLayoutResolverInternalCallback@@V?$ComPtr@UIItemLayoutResolverInternalCallback@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIItemLayoutResolverInternalCallback@@@@V?$CDefaultKeyCompare@PEAUIItemLayoutResolverInternalCallback@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAUIItemLayoutResolverInternalCallback@@@Z @ 0x1805C8FCC (-s_LookupEntry@-$CSimpleHashTable@PEAUIItemLayoutResolverInternalCallback@@V-$ComPtr@UIItemLayou.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBU_GUID@@@Z @ 0x1805C904C (-s_LookupEntry@-$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V-$CDefaultHashPolicy@U_GUID@@@@V-$CD.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@U_GUID@@V?$ComPtr@UIItemLayoutResolver@@@WRL@Microsoft@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBU_GUID@@@Z @ 0x1805C90D8 (-s_LookupEntry@-$CSimpleHashTable@U_GUID@@V-$ComPtr@UIItemLayoutResolver@@@WRL@Microsoft@@V-$CDe.c)
 * Callees:
 *     <none>
 */

int __fastcall CalculateZobelHash(unsigned __int8 *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r10
  unsigned int i; // eax
  int v4; // r9d

  v2 = 0LL;
  for ( i = 314159269; v2 < a2; i ^= (i >> 2) + 2080 * i + v4 )
    v4 = a1[v2++];
  return i & 0x7FFFFFFF;
}
