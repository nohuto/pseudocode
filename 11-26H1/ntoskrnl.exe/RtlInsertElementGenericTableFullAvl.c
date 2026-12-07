/*
 * XREFs of RtlInsertElementGenericTableFullAvl
 * Callers:
 *     PiDmAddCacheReferenceForObject
 *     PiPnpRtlCacheObjectBaseKey
 *     PiPnpRtlObjectEventCreate
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     memmove
 *     RebalanceNode
 */

PVOID __stdcall RtlInsertElementGenericTableFullAvl(
        PRTL_AVL_TABLE Table,
        PVOID Buffer,
        CLONG BufferSize,
        PBOOLEAN NewElement,
        PVOID NodeOrParent,
        TABLE_SEARCH_RESULT SearchResult)
{
  size_t v7; // rsi
  __int64 v10; // rax
  char *v11; // rdi
  _BYTE *v12; // rcx
  _BYTE *v13; // r8
  char v14; // dl
  char v15; // al

  v7 = BufferSize;
  if ( SearchResult == TableFoundNode )
  {
    v11 = (char *)NodeOrParent;
LABEL_16:
    if ( NewElement )
    {
      *NewElement = SearchResult != TableFoundNode;
    }
    Table->WhichOrderedElement = 0;
    Table->OrderedPointer = 0LL;
    return v11 + 32;
  }
  if ( BufferSize + 32 >= BufferSize )
  {
    v10 = guard_dispatch_icall_no_overrides((__int64)Table);
    v11 = (char *)v10;
    if ( v10 )
    {
      *(_OWORD *)v10 = 0LL;
      *(_OWORD *)(v10 + 16) = 0LL;
      ++Table->NumberGenericTableElements;
      if ( SearchResult )
      {
        v12 = NodeOrParent;
        v13 = (_BYTE *)v10;
        if ( SearchResult == TableInsertAsLeft )
        {
          *((_QWORD *)NodeOrParent + 1) = v10;
        }
        else
        {
          *((_QWORD *)NodeOrParent + 2) = v10;
        }
        *(_QWORD *)v10 = NodeOrParent;
        Table->BalancedRoot.Balance = -1;
        while ( 1 )
        {
          v14 = -1;
          v15 = v12[24];
          if ( *(_BYTE **)(*(_QWORD *)v13 + 8LL) != v13 )
          {
            v14 = 1;
          }
          if ( v15 )
          {
            break;
          }
          v12[24] = v14;
          v13 = v12;
          v12 = *(_BYTE **)v12;
        }
        if ( v15 == v14 )
        {
          RebalanceNode((__int64)v12);
        }
        else
        {
          v12[24] = 0;
          if ( !Table->BalancedRoot.Balance )
          {
            ++Table->DepthOfTree;
          }
        }
      }
      else
      {
        Table->BalancedRoot.RightChild = (_RTL_BALANCED_LINKS *)v10;
        *(_QWORD *)v10 = Table;
        Table->DepthOfTree = 1;
      }
      memmove(v11 + 32, Buffer, v7);
      goto LABEL_16;
    }
  }
  if ( NewElement )
  {
    *NewElement = 0;
  }
  return 0LL;
}
