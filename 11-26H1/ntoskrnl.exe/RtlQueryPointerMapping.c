/*
 * XREFs of RtlQueryPointerMapping
 * Callers:
 *     <none>
 * Callees:
 *     RtlpAcquirePropStoreLockShared
 *     RtlpReleasePropStoreLockShared
 */

NTSTATUS RtlQueryPointerMapping(PRTL_RB_TREE Tree, PRTL_BALANCED_NODE Children)
{
  unsigned __int8 v4; // dl
  unsigned __int64 Root; // rbx
  unsigned __int64 v6; // rax

  v4 = RtlpAcquirePropStoreLockShared(&RtlpPtrTreeLock);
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
        v6 = *(_QWORD *)Root;
      }
      else
      {
        if ( (__int64)Tree - *(_QWORD *)(Root + 24) <= 0 )
        {
          break;
        }
        v6 = *(_QWORD *)(Root + 8);
      }
      if ( (*(_BYTE *)&RtlpPtrTree.0 & 1) != 0 && v6 )
      {
        Root ^= v6;
      }
      else
      {
        Root = v6;
      }
    }
    while ( Root );
    if ( Root )
    {
      Children->Children[0] = *(_RTL_BALANCED_NODE **)(Root + 32);
    }
  }
  RtlpReleasePropStoreLockShared(&RtlpPtrTreeLock, v4);
  return Root == 0 ? 0xC0000225 : 0;
}
