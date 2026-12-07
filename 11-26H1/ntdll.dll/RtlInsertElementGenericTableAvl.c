/*
 * XREFs of RtlInsertElementGenericTableAvl
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove
 *     RebalanceNode
 */

PVOID RtlInsertElementGenericTableAvl(PRTL_AVL_TABLE Table, PVOID Buffer, CLONG BufferSize, PBOOLEAN NewElement)
{
  size_t v4; // r13
  _RTL_BALANCED_LINKS *i; // rbx
  _RTL_GENERIC_COMPARE_RESULTS v9; // eax
  int v10; // ebp
  __int64 v11; // r14
  PVOID result; // rax
  __int64 v13; // rax
  __int64 v14; // r8
  char v15; // cl
  char Balance; // al

  v4 = BufferSize;
  if ( Table->NumberGenericTableElements )
  {
    for ( i = Table->BalancedRoot.RightChild; ; i = i->RightChild )
    {
      while ( 1 )
      {
        v9 = Table->CompareRoutine(Table, Buffer, &i[1]);
        if ( v9 )
        {
          break;
        }
        if ( !i->LeftChild )
        {
          v10 = 2;
          goto LABEL_14;
        }
        i = i->LeftChild;
      }
      if ( v9 != GenericGreaterThan )
      {
        v10 = 1;
        v11 = (__int64)i;
        goto LABEL_10;
      }
      if ( !i->RightChild )
      {
        break;
      }
    }
    v10 = 3;
  }
  else
  {
    i = 0LL;
    v10 = 0;
  }
LABEL_14:
  if ( (int)v4 + 32 >= (unsigned int)v4 )
  {
    v13 = ((__int64 (__fastcall *)(PRTL_AVL_TABLE))Table->AllocateRoutine)(Table);
    v11 = v13;
    if ( v13 )
    {
      *(_OWORD *)v13 = 0LL;
      *(_OWORD *)(v13 + 16) = 0LL;
      ++Table->NumberGenericTableElements;
      if ( !v10 )
      {
        Table->BalancedRoot.RightChild = (_RTL_BALANCED_LINKS *)v13;
        *(_QWORD *)v13 = Table;
        Table->DepthOfTree = 1;
        memmove((void *)(v13 + 32), Buffer, v4);
        goto LABEL_10;
      }
      v14 = v13;
      if ( v10 == 2 )
      {
        i->LeftChild = (_RTL_BALANCED_LINKS *)v13;
      }
      else
      {
        i->RightChild = (_RTL_BALANCED_LINKS *)v13;
      }
      *(_QWORD *)v13 = i;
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
          memmove((void *)(v11 + 32), Buffer, v4);
          goto LABEL_10;
        }
      }
      memmove((void *)(v11 + 32), Buffer, v4);
LABEL_10:
      if ( NewElement )
      {
        *NewElement = v10 != 1;
      }
      Table->WhichOrderedElement = 0;
      result = (PVOID)(v11 + 32);
      Table->OrderedPointer = 0LL;
      return result;
    }
  }
  if ( NewElement )
  {
    *NewElement = 0;
  }
  return 0LL;
}
