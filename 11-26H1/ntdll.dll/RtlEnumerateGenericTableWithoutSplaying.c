/*
 * XREFs of RtlEnumerateGenericTableWithoutSplaying
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID RtlEnumerateGenericTableWithoutSplaying(PRTL_GENERIC_TABLE Table, PVOID *RestartKey)
{
  PVOID result; // rax
  _QWORD *v3; // rcx
  _QWORD *i; // rax
  void *v5; // rdx
  char *v6; // rdx

  result = Table->TableRoot;
  if ( !Table->TableRoot )
  {
    return result;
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
LABEL_8:
        v5 = i + 5;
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
    goto LABEL_8;
  }
  for ( ; *((_QWORD *)result + 1); result = (PVOID)*((_QWORD *)result + 1) )
  {
    ;
  }
  *RestartKey = result;
  v6 = (char *)result + 40;
  if ( !result )
  {
    return 0LL;
  }
  return v6;
}
