/*
 * XREFs of RtlDeleteElementGenericTableAvl
 * Callers:
 *     CarDeleteDriverRuleViolations
 *     CarDeletePluginRuleViolations
 *     CarDeleteRuleViolationDB
 *     DifObjTrkRemoveItem
 *     DifTerminateObjectTracking
 *     EtwpFreeKeyNameList
 *     IopCleanupFileObjectIosbRange
 *     IopSetFileObjectIosbRange
 *     IovAiDecrementRemoveIrp
 *     IovAiRemoveIrp
 *     IovAiRemoveObject
 *     IovCleanupAiDb
 *     PiDmListRemoveObjectWorker
 *     PiDmObjectManagerPopulate
 *     PiDmRemoveCacheReferenceForObject
 *     PiDqQueryDeleteObjectFromResultSet
 *     PiPnpRtlEndOperation
 *     PiPnpRtlObjectEventWorker
 *     PiSwBusRelationRemove
 *     PiSwCloseDevice
 *     PiSwIrpStartCreateWorker
 *     PiSwProcessRemove
 *     PiUpdateDriverDBCache
 *     PnpCleanupDeviceRegistryValues
 *     PnpUnmapActivatingDeviceNodeToThread
 *     PopDirectedDripsUmDirectedFxRemoveTestDevice
 *     PopPowerRequestTableDeleteEntry
 *     SshpCacheRemoveBlocker
 *     VfAvlDeleteAllTreeNodes
 *     VfAvlDeleteTreeNode
 *     VfPtProcessFreePoolInfo
 *     VfTargetDriversRemove
 *     ViPtDeleteAvlTrees
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RebalanceNode
 */

BOOLEAN __stdcall RtlDeleteElementGenericTableAvl(PRTL_AVL_TABLE Table, PVOID Buffer)
{
  _RTL_BALANCED_LINKS *RightChild; // rdi
  int v5; // eax
  _RTL_BALANCED_LINKS *LeftChild; // rax
  _RTL_BALANCED_LINKS *v8; // rax
  _RTL_BALANCED_LINKS *v9; // rbx
  _RTL_BALANCED_LINKS *v10; // rcx
  char v11; // dl
  _RTL_BALANCED_LINKS *Parent; // rax
  _RTL_BALANCED_LINKS *v13; // rcx
  _RTL_BALANCED_LINKS *v14; // rcx
  _RTL_BALANCED_LINKS *v15; // r14
  char Balance; // al
  bool v17; // zf
  _RTL_BALANCED_LINKS *i; // rcx
  _RTL_BALANCED_LINKS *v19; // rcx
  _RTL_BALANCED_LINKS *v20; // rax
  _RTL_BALANCED_LINKS *v21; // rcx

  if ( !Table->NumberGenericTableElements )
  {
    return 0;
  }
  RightChild = Table->BalancedRoot.RightChild;
  while ( 1 )
  {
    v5 = guard_dispatch_icall_no_overrides((__int64)Table, Buffer, &RightChild[1]);
    if ( !v5 )
    {
      RightChild = RightChild->LeftChild;
      goto LABEL_7;
    }
    if ( v5 != 1 )
    {
      break;
    }
    RightChild = RightChild->RightChild;
LABEL_7:
    if ( !RightChild )
    {
      return 0;
    }
  }
  if ( RightChild == Table->RestartKey )
  {
    LeftChild = RightChild->LeftChild;
    if ( LeftChild )
    {
      while ( LeftChild->RightChild )
      {
        LeftChild = LeftChild->RightChild;
      }
    }
    else
    {
      LeftChild = RightChild->Parent;
      for ( i = RightChild; i->Parent->LeftChild == i; LeftChild = i->Parent )
      {
        i = i->Parent;
      }
      if ( LeftChild->RightChild != i || LeftChild->Parent == LeftChild )
      {
        LeftChild = 0LL;
      }
    }
    Table->RestartKey = LeftChild;
  }
  ++Table->DeleteCount;
  v8 = RightChild->LeftChild;
  if ( v8 && (v9 = RightChild->RightChild) != 0LL )
  {
    if ( RightChild->Balance >= 0 )
    {
      while ( v9->LeftChild )
      {
        v9 = v9->LeftChild;
      }
    }
    else
    {
      v9 = RightChild->LeftChild;
      if ( v8->RightChild )
      {
        do
        {
          v9 = v9->RightChild;
        }
        while ( v9->RightChild );
      }
    }
  }
  else
  {
    v9 = RightChild;
  }
  v10 = v9->LeftChild;
  v11 = -1;
  Parent = v9->Parent;
  if ( v10 )
  {
    if ( Parent->LeftChild == v9 )
    {
      Parent->LeftChild = v10;
    }
    else
    {
      Parent->RightChild = v10;
      v11 = 1;
    }
    v14 = v9->LeftChild;
LABEL_18:
    v14->Parent = v9->Parent;
  }
  else
  {
    v13 = v9->RightChild;
    if ( Parent->LeftChild == v9 )
    {
      Parent->LeftChild = v13;
    }
    else
    {
      Parent->RightChild = v13;
      v11 = 1;
    }
    v14 = v9->RightChild;
    if ( v14 )
    {
      goto LABEL_18;
    }
  }
  Table->BalancedRoot.Balance = 0;
  v15 = v9->Parent;
  while ( 2 )
  {
    Balance = v15->Balance;
    if ( Balance == v11 )
    {
      v15->Balance = 0;
LABEL_27:
      v11 = 1;
      v17 = v15->Parent->RightChild == v15;
      v15 = v15->Parent;
      if ( !v17 )
      {
        v11 = -1;
      }
      continue;
    }
    break;
  }
  if ( Balance )
  {
    if ( (unsigned int)RebalanceNode((__int64)v15) )
    {
      goto LABEL_24;
    }
    v15 = v15->Parent;
    goto LABEL_27;
  }
  v15->Balance = -v11;
  if ( Table->BalancedRoot.Balance )
  {
    --Table->DepthOfTree;
  }
LABEL_24:
  if ( RightChild != v9 )
  {
    *(_OWORD *)&v9->Parent = *(_OWORD *)&RightChild->Parent;
    *(_OWORD *)&v9->RightChild = *(_OWORD *)&RightChild->RightChild;
    v19 = v9->Parent;
    if ( RightChild->Parent->LeftChild == RightChild )
    {
      v19->LeftChild = v9;
    }
    else
    {
      v19->RightChild = v9;
    }
    v20 = v9->LeftChild;
    if ( v20 )
    {
      v20->Parent = v9;
    }
    v21 = v9->RightChild;
    if ( v21 )
    {
      v21->Parent = v9;
    }
  }
  --Table->NumberGenericTableElements;
  Table->WhichOrderedElement = 0;
  Table->OrderedPointer = 0LL;
  guard_dispatch_icall_no_overrides((__int64)Table, RightChild);
  return 1;
}
