/*
 * XREFs of RtlLookupElementGenericTableAvl
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

PVOID RtlLookupElementGenericTableAvl(PRTL_AVL_TABLE Table, PVOID Buffer)
{
  _RTL_BALANCED_LINKS *i; // rbx
  _RTL_GENERIC_COMPARE_RESULTS v5; // eax
  int v6; // ecx
  _RTL_BALANCED_LINKS *v7; // rbx
  PVOID result; // rax

  if ( Table->NumberGenericTableElements )
  {
    for ( i = Table->BalancedRoot.RightChild; ; i = i->RightChild )
    {
      while ( 1 )
      {
        v5 = Table->CompareRoutine(Table, Buffer, &i[1]);
        if ( v5 )
        {
          break;
        }
        if ( !i->LeftChild )
        {
          v6 = 2;
          goto LABEL_10;
        }
        i = i->LeftChild;
      }
      if ( v5 != GenericGreaterThan )
      {
        v6 = 1;
        goto LABEL_10;
      }
      if ( !i->RightChild )
      {
        break;
      }
    }
    v6 = 3;
  }
  else
  {
    i = 0LL;
    v6 = 0;
  }
LABEL_10:
  v7 = i + 1;
  result = 0LL;
  if ( v6 == 1 )
  {
    return v7;
  }
  return result;
}
