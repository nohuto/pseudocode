/*
 * XREFs of RtlRemovePointerMapping
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     RtlpAcquirePropStoreLockExclusive
 *     RtlpReleasePropStoreLockExclusive
 *     RtlRbRemoveNode
 */

NTSTATUS RtlRemovePointerMapping(PRTL_RB_TREE Tree, PRTL_BALANCED_NODE Children)
{
  unsigned __int8 v4; // al
  unsigned __int64 Root; // rbx
  unsigned __int8 v6; // bp
  unsigned __int64 v7; // rax

  v4 = RtlpAcquirePropStoreLockExclusive(&RtlpPtrTreeLock);
  Root = (unsigned __int64)RtlpPtrTree.Root;
  v6 = v4;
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
        v7 = *(_QWORD *)Root;
      }
      else
      {
        if ( (__int64)Tree - *(_QWORD *)(Root + 24) <= 0 )
        {
          break;
        }
        v7 = *(_QWORD *)(Root + 8);
      }
      if ( (*(_BYTE *)&RtlpPtrTree.0 & 1) != 0 && v7 )
      {
        Root ^= v7;
      }
      else
      {
        Root = v7;
      }
    }
    while ( Root );
    if ( Root )
    {
      RtlRbRemoveNode(&RtlpPtrTree, (PRTL_BALANCED_NODE)Root);
    }
  }
  RtlpReleasePropStoreLockExclusive(&RtlpPtrTreeLock, v6);
  if ( !Root )
  {
    return STATUS_NOT_FOUND;
  }
  Children->Children[0] = *(_RTL_BALANCED_NODE **)(Root + 32);
  ExFreePoolWithTag((PVOID)Root, 0);
  return 0;
}
