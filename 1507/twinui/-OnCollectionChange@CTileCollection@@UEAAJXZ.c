/*
 * XREFs of ?OnCollectionChange@CTileCollection@@UEAAJXZ @ 0x1802B8350
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendToArray@?$CSet@I@@QEAAJPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x180114110 (-AppendToArray@-$CSet@I@@QEAAJPEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStandardCompareHel.c)
 *     ?SubscribeToTileItemEvents@CTileCollection@@UEAAJ_KPEBI@Z @ 0x180126050 (-SubscribeToTileItemEvents@CTileCollection@@UEAAJ_KPEBI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 */

__int64 __fastcall CTileCollection::OnCollectionChange(CTileCollection *this)
{
  int v2; // ebx
  unsigned int *v4; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+30h] [rbp-18h]
  __int64 v7; // [rsp+38h] [rbp-10h]

  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v2 = CSet<unsigned int>::AppendToArray((_QWORD *)this + 9, (__int64)&v4);
  if ( v2 >= 0 )
    v2 = CTileCollection::SubscribeToTileItemEvents(this, v5, v4);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v4);
  return (unsigned int)v2;
}
