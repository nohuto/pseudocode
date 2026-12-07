/*
 * XREFs of ExInitializeProcessor
 * Callers:
 *     ExpInitSystemPhase1
 *     KiStartDynamicProcessor
 * Callees:
 *     ExAllocatePool2
 *     ExInitializeSystemLookasideList
 *     ExpLookasideMgrHotAddProcessor
 *     ExpNodeHotAddProcessor
 *     KeIsNodeInitialized
 */

__int64 __fastcall ExInitializeProcessor(__int64 a1, char a2)
{
  PVOID Pool2; // rax
  PVOID v5; // rdi
  bool IsNodeInitialized; // al
  __int64 v7; // rdx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'CIxE');
  v5 = Pool2;
  if ( Pool2 )
  {
    ExInitializeSystemLookasideList((__int64)Pool2, 512, 1264, 1128888389, 32);
    *(_QWORD *)(a1 + 2368) = v5;
  }
  if ( a2 )
  {
    IsNodeInitialized = KeIsNodeInitialized(*(_WORD *)KeNodeBlock[*(unsigned __int16 *)(*(_QWORD *)(a1 + 192) + 138LL)]);
    ExpNodeHotAddProcessor(v7 & -(__int64)IsNodeInitialized);
    *(_QWORD *)(a1 + 35952) = *(_QWORD *)(ExSaPageArrays + 8LL * *(unsigned int *)(a1 + 36));
    ExpLookasideMgrHotAddProcessor(a1);
  }
  return 0LL;
}
