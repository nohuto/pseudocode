/*
 * XREFs of ?ReplaceTiles@CTileCollection@@UEAAJAEBV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1801262F0
 * Callers:
 *     ?_ProcessCollectionChange@CTileItemDataSource@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@@@PEAV?$CCoSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@@@1@Z @ 0x180125540 (-_ProcessCollectionChange@CTileItemDataSource@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIItem@@@WRL@.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 */

__int64 __fastcall CTileCollection::ReplaceTiles(__int64 a1, __int64 *a2)
{
  _QWORD *v2; // rbx
  unsigned __int64 v4; // rdi
  int v5; // r8d
  __int64 v6; // rdx
  __int64 v7; // r14
  _DWORD *v8; // rdx

  v2 = (_QWORD *)(a1 + 40);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll(a1 + 40);
  v4 = 0LL;
  v5 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
         v2,
         a2[1]);
  while ( v4 < a2[1] )
  {
    if ( v5 < 0 )
      break;
    v6 = v2[1];
    v5 = 0;
    v7 = *a2;
    if ( v6 == v2[3] )
    {
      v5 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
             v2,
             v6 + 1);
      if ( v5 < 0 )
        continue;
    }
    v8 = (_DWORD *)(*v2 + 4 * v2[1]++);
    if ( v8 )
      *v8 = *(_DWORD *)(v7 + 4 * v4);
    ++v4;
  }
  return (unsigned int)v5;
}
