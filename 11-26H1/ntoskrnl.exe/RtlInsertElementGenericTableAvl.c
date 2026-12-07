/*
 * XREFs of RtlInsertElementGenericTableAvl
 * Callers:
 *     CarAddUniqueViolation
 *     DifObjTrkInsertItem
 *     EtwpEnumerateAutologgerPath
 *     EtwpEnumerateKeyProviders
 *     EtwpInitializeAutoLoggers
 *     IopSetFileObjectIosbRange
 *     IovAiInsertObject
 *     PiDcInitUpdateProperties
 *     PiDmObjectManagerPopulate
 *     PiDqQueryAddObjectToResultSet
 *     PiSwBusRelationAdd
 *     PiSwIrpStartCreateWorker
 *     PiUpdateDriverDBCache
 *     PnpMapActivatingDeviceNodeToThread
 *     PnpMapDeviceObjectToDeviceInstance
 *     PopDirectedDripsUmDirectedFxAddTestDevice
 *     PopPowerRequestTableInsertEntry
 *     SleepstudyHelperBuildBlocker
 *     VfAvlInsertReservedTreeNode
 *     VfPtAddStackInfoIfNotExist
 *     VfPtProcessAllocPoolInfo
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     memmove
 *     RebalanceNode
 */

PVOID __stdcall RtlInsertElementGenericTableAvl(
        PRTL_AVL_TABLE Table,
        PVOID Buffer,
        CLONG BufferSize,
        PBOOLEAN NewElement)
{
  size_t v5; // r15
  _RTL_BALANCED_LINKS *i; // rbx
  int v9; // eax
  _RTL_BALANCED_LINKS *RightChild; // rax
  int v11; // ebp
  __int64 v12; // rax
  __int64 v13; // rsi
  __int64 v14; // rdx
  char v15; // cl
  char Balance; // al
  PVOID result; // rax

  v5 = BufferSize;
  if ( Table->NumberGenericTableElements )
  {
    for ( i = Table->BalancedRoot.RightChild; ; i = RightChild )
    {
      v9 = guard_dispatch_icall_no_overrides((__int64)Table, Buffer, &i[1]);
      if ( v9 )
      {
        if ( v9 != 1 )
        {
          v11 = 1;
          v13 = (__int64)i;
          goto LABEL_24;
        }
        RightChild = i->RightChild;
        if ( !RightChild )
        {
          v11 = 3;
          goto LABEL_10;
        }
      }
      else
      {
        RightChild = i->LeftChild;
        if ( !RightChild )
        {
          v11 = 2;
          goto LABEL_10;
        }
      }
    }
  }
  i = 0LL;
  v11 = 0;
LABEL_10:
  if ( (int)v5 + 32 >= (unsigned int)v5 && (v12 = guard_dispatch_icall_no_overrides((__int64)Table), (v13 = v12) != 0) )
  {
    *(_OWORD *)v12 = 0LL;
    *(_OWORD *)(v12 + 16) = 0LL;
    ++Table->NumberGenericTableElements;
    if ( v11 )
    {
      v14 = v12;
      if ( v11 == 2 )
      {
        i->LeftChild = (_RTL_BALANCED_LINKS *)v12;
      }
      else
      {
        i->RightChild = (_RTL_BALANCED_LINKS *)v12;
      }
      *(_QWORD *)v12 = i;
      Table->BalancedRoot.Balance = -1;
      while ( 1 )
      {
        v15 = -1;
        Balance = i->Balance;
        if ( *(_QWORD *)(*(_QWORD *)v14 + 8LL) != v14 )
        {
          v15 = 1;
        }
        if ( Balance )
        {
          break;
        }
        i->Balance = v15;
        v14 = (__int64)i;
        i = i->Parent;
      }
      if ( Balance == v15 )
      {
        RebalanceNode((__int64)i);
      }
      else
      {
        i->Balance = 0;
        if ( !Table->BalancedRoot.Balance )
        {
          ++Table->DepthOfTree;
        }
      }
    }
    else
    {
      Table->BalancedRoot.RightChild = (_RTL_BALANCED_LINKS *)v12;
      *(_QWORD *)v12 = Table;
      Table->DepthOfTree = 1;
    }
    memmove((void *)(v13 + 32), Buffer, v5);
LABEL_24:
    if ( NewElement )
    {
      *NewElement = v11 != 1;
    }
    Table->WhichOrderedElement = 0;
    result = (PVOID)(v13 + 32);
    Table->OrderedPointer = 0LL;
  }
  else
  {
    if ( NewElement )
    {
      *NewElement = 0;
    }
    return 0LL;
  }
  return result;
}
