/*
 * XREFs of MiFinishChildPartitionHotAdd
 * Callers:
 *     MiCompleteMemoryAddition
 * Callees:
 *     MiComputeCommitThresholds
 *     MiDeletePartitionPageNode
 *     MiMakePartitionMemoryBlock
 *     MiMergePageNodes
 *     RtlAvlRemoveNode
 *     RtlNumberOfSetBitsEx
 */

void __fastcall MiFinishChildPartitionHotAdd(ULONG_PTR *a1, __int64 *a2)
{
  _QWORD *v2; // rax
  _QWORD *v5; // rbx
  _QWORD *v6; // rax
  __int64 v7; // rsi
  _QWORD *v8; // rax
  __int64 v9; // rax

  v2 = (_QWORD *)*a2;
  v5 = 0LL;
  while ( v2 )
  {
    v5 = v2;
    v2 = (_QWORD *)*v2;
  }
  while ( v5 )
  {
    v6 = (_QWORD *)v5[1];
    v7 = (__int64)v5;
    if ( v6 )
    {
      v5 = (_QWORD *)v5[1];
      if ( *v6 )
      {
        do
        {
          v5 = (_QWORD *)*v5;
        }
        while ( *v5 );
      }
    }
    else
    {
      do
      {
        v8 = v5;
        v5 = (_QWORD *)(v5[2] & 0xFFFFFFFFFFFFFFFCuLL);
      }
      while ( v5 && (_QWORD *)*v5 != v8 );
    }
    RtlAvlRemoveNode((struct _LIST_ENTRY *)a2, v7);
    v9 = RtlNumberOfSetBitsEx((__int64 *)(v7 + 32));
    if ( (unsigned int)MiMergePageNodes((__int64)a1, (_QWORD *)v7, 0LL, v9) )
    {
      MiDeletePartitionPageNode((PVOID *)v7);
    }
  }
  MiMakePartitionMemoryBlock(a1);
  MiComputeCommitThresholds((__int64)a1, 0);
}
