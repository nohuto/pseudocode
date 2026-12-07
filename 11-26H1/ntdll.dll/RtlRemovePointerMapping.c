/*
 * XREFs of RtlRemovePointerMapping
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap_0
 *     RtlRbRemoveNode
 *     RtlReleaseSRWLockExclusive
 */

NTSTATUS RtlRemovePointerMapping(PRTL_RB_TREE Tree, PRTL_BALANCED_NODE Children)
{
  unsigned __int64 Root; // rbx
  unsigned __int64 v5; // rax

  RtlAcquireSRWLockExclusive(&RtlpPtrTreeLock);
  Root = (unsigned __int64)RtlpPtrTree.Root;
  if ( (*(_BYTE *)&RtlpPtrTree.0 & 1) != 0 && RtlpPtrTree.Root )
  {
    Root = (unsigned __int64)&RtlpPtrTree ^ (unsigned __int64)RtlpPtrTree.Root;
  }
  if ( Root )
  {
    do
    {
      if ( (__int64)Tree - *(_QWORD *)(Root + 24) < 0 )
      {
        v5 = *(_QWORD *)Root;
      }
      else
      {
        if ( (__int64)Tree - *(_QWORD *)(Root + 24) <= 0 )
        {
          break;
        }
        v5 = *(_QWORD *)(Root + 8);
      }
      if ( (*(_BYTE *)&RtlpPtrTree.0 & 1) != 0 && v5 )
      {
        Root ^= v5;
      }
      else
      {
        Root = v5;
      }
    }
    while ( Root );
    if ( Root )
    {
      RtlRbRemoveNode(&RtlpPtrTree, (PRTL_BALANCED_NODE)Root);
    }
  }
  RtlReleaseSRWLockExclusive(&RtlpPtrTreeLock);
  if ( !Root )
  {
    return STATUS_NOT_FOUND;
  }
  Children->Children[0] = *(_RTL_BALANCED_NODE **)(Root + 32);
  RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, (PVOID)Root);
  return 0;
}
