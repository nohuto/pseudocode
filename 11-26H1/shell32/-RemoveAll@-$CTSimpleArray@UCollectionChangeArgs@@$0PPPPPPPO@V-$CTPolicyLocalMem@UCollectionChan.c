/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QEAAXXZ @ 0x1802939EC
 * Callers:
 *     ?ProcessChanges@CObservableItemCollectionSink@@QEAAXXZ @ 0x1802937C8 (-ProcessChanges@CObservableItemCollectionSink@@QEAAXXZ.c)
 *     ??1CObservableItemCollectionSink@@EEAA@XZ @ 0x180377060 (--1CObservableItemCollectionSink@@EEAA@XZ.c)
 *     ?_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z @ 0x18037CCF4 (-_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1801A5C8C (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ??1CollectionChangeArgs@@QEAA@XZ @ 0x18022CE2C (--1CollectionChangeArgs@@QEAA@XZ.c)
 */

_BOOL8 __fastcall CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::RemoveAll(
        __int64 a1)
{
  unsigned __int64 i; // rdi
  _BOOL8 result; // rax

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
      CollectionChangeArgs::~CollectionChangeArgs((CollectionChangeArgs *)(*(_QWORD *)a1 + 32 * i));
    result = CTContainer_PolicyLocalMem::DestroyMem(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  return result;
}
