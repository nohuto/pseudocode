/*
 * XREFs of RtlEnumerateGenericTableWithoutSplayingAvl
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __stdcall RtlEnumerateGenericTableWithoutSplayingAvl(PRTL_AVL_TABLE Table, PVOID *RestartKey)
{
  _QWORD *v3; // rcx
  _QWORD *i; // rax
  void *v5; // rdx
  _RTL_BALANCED_LINKS *j; // rax
  _RTL_BALANCED_LINKS *v8; // rdx

  if ( !Table->NumberGenericTableElements )
  {
    return 0LL;
  }
  v3 = *RestartKey;
  if ( *RestartKey )
  {
    i = (_QWORD *)v3[2];
    if ( i )
    {
      for ( ; i[1]; i = (_QWORD *)i[1] )
      {
        ;
      }
    }
    else
    {
      for ( i = (_QWORD *)*v3; *(_QWORD **)(*v3 + 16LL) == v3; i = (_QWORD *)*v3 )
      {
        v3 = (_QWORD *)*v3;
      }
      if ( (_QWORD *)i[1] != v3 )
      {
        i = 0LL;
LABEL_12:
        v5 = i + 4;
        if ( !i )
        {
          return 0LL;
        }
        return v5;
      }
    }
    if ( i )
    {
      *RestartKey = i;
    }
    goto LABEL_12;
  }
  for ( j = Table->BalancedRoot.RightChild; j->LeftChild; j = j->LeftChild )
  {
    ;
  }
  *RestartKey = j;
  v8 = j + 1;
  if ( !j )
  {
    return 0LL;
  }
  return v8;
}
