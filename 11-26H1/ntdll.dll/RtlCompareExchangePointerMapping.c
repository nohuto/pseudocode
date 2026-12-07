/*
 * XREFs of RtlCompareExchangePointerMapping
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlRbInsertNodeEx
 *     RtlReleaseSRWLockExclusive
 */

NTSTATUS RtlCompareExchangePointerMapping(
        PRTL_BALANCED_NODE Node1,
        PRTL_BALANCED_NODE Node2,
        PRTL_BALANCED_NODE *Node3,
        PRTL_BALANCED_NODE *Node4)
{
  _RTL_BALANCED_NODE *Heap_0; // rbx
  unsigned __int64 Root; // rdx
  BOOLEAN v10; // r8
  _RTL_BALANCED_NODE *v11; // rcx
  NTSTATUS v12; // edi
  _RTL_BALANCED_NODE *v13; // rax

  Heap_0 = (_RTL_BALANCED_NODE *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, 0x28uLL);
  RtlAcquireSRWLockExclusive(&RtlpPtrTreeLock);
  Root = (unsigned __int64)RtlpPtrTree.Root;
  if ( (*(_BYTE *)&RtlpPtrTree.0 & 1) != 0 )
  {
    if ( !RtlpPtrTree.Root )
    {
      v10 = 0;
      goto LABEL_9;
    }
    Root = (unsigned __int64)&RtlpPtrTree ^ (unsigned __int64)RtlpPtrTree.Root;
  }
  v10 = 0;
  if ( Root )
  {
    while ( 1 )
    {
      if ( (__int64)Node1 - *(_QWORD *)(Root + 24) >= 0 )
      {
        if ( (__int64)Node1 - *(_QWORD *)(Root + 24) <= 0 )
        {
          v13 = *(_RTL_BALANCED_NODE **)(Root + 32);
          if ( !Node3 || v13 == *Node3 )
          {
            *(_QWORD *)(Root + 32) = Node2;
          }
          v12 = STATUS_OBJECT_NAME_EXISTS;
LABEL_26:
          if ( Node4 )
          {
            *Node4 = v13;
          }
          goto LABEL_28;
        }
        v11 = (_RTL_BALANCED_NODE *)(Root ^ *(_QWORD *)(Root + 8));
        if ( !*(_QWORD *)(Root + 8) )
        {
          v11 = 0LL;
        }
        if ( !v11 )
        {
          v10 = 1;
          break;
        }
      }
      else
      {
        v11 = (_RTL_BALANCED_NODE *)(Root ^ *(_QWORD *)Root);
        if ( !*(_QWORD *)Root )
        {
          v11 = *(_RTL_BALANCED_NODE **)Root;
        }
        if ( !v11 )
        {
          break;
        }
      }
      Root = (unsigned __int64)v11;
    }
  }
LABEL_9:
  if ( Heap_0 )
  {
    Heap_0[1].Children[0] = Node1;
    Heap_0[1].Children[1] = Node2;
    RtlRbInsertNodeEx(&RtlpPtrTree, (PRTL_BALANCED_NODE)Root, v10, Heap_0);
    if ( Node3 )
    {
      v13 = *Node3;
    }
    else
    {
      v13 = 0LL;
    }
    Heap_0 = 0LL;
    v12 = 0;
    goto LABEL_26;
  }
  v12 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_28:
  RtlReleaseSRWLockExclusive(&RtlpPtrTreeLock);
  if ( Heap_0 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
  }
  return v12;
}
