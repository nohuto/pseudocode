/*
 * XREFs of RtlEnumerateGenericTableWithoutSplayingAvl
 * Callers:
 *     RtlEnumerateGenericTableAvl
 * Callees:
 *     RealSuccessor
 */

PVOID RtlEnumerateGenericTableWithoutSplayingAvl(PRTL_AVL_TABLE Table, PVOID *RestartKey)
{
  _QWORD *i; // rax
  _QWORD *v3; // r8
  void *v4; // rcx

  if ( !Table->NumberGenericTableElements )
  {
    return 0LL;
  }
  if ( *RestartKey )
  {
    i = (_QWORD *)RealSuccessor(*RestartKey);
    if ( i )
    {
      *v3 = i;
    }
  }
  else
  {
    for ( i = &Table->BalancedRoot.RightChild->Parent; i[1]; i = (_QWORD *)i[1] )
    {
      ;
    }
    *RestartKey = i;
  }
  v4 = i + 4;
  if ( !i )
  {
    return 0LL;
  }
  return v4;
}
