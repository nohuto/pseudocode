/*
 * XREFs of RtlEnumerateGenericTableWithoutSplaying
 * Callers:
 *     <none>
 * Callees:
 *     RtlRealSuccessor
 */

PVOID __stdcall RtlEnumerateGenericTableWithoutSplaying(PRTL_GENERIC_TABLE Table, PVOID *RestartKey)
{
  PVOID result; // rax

  result = Table->TableRoot;
  if ( Table->TableRoot )
  {
    if ( *RestartKey )
    {
      result = RtlRealSuccessor((PRTL_SPLAY_LINKS)*RestartKey);
      if ( result )
      {
        *RestartKey = result;
      }
    }
    else
    {
      while ( *((_QWORD *)result + 1) )
      {
        result = (PVOID)*((_QWORD *)result + 1);
      }
      *RestartKey = result;
    }
    return (PVOID)(((unsigned __int64)result + 40) & -(__int64)(result != 0LL));
  }
  return result;
}
