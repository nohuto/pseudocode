/*
 * XREFs of RtlEnumerateGenericTableLikeADirectory
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     FindNodeOrParent
 *     RealSuccessor
 */

PVOID RtlEnumerateGenericTableLikeADirectory(
        PRTL_AVL_TABLE Table,
        PRTL_AVL_MATCH_FUNCTION MatchFunction,
        PVOID MatchData,
        ULONG NextFlag,
        PVOID *RestartKey,
        PULONG DeleteCount,
        PVOID Buffer)
{
  bool v7; // zf
  PVOID *v9; // rsi
  __int64 v12; // rbx
  PULONG v13; // r15
  __int64 (__fastcall *v14)(PRTL_AVL_TABLE, __int64, PVOID); // r14
  int NodeOrParent; // eax
  PVOID *i; // rcx
  int v17; // ecx
  PVOID result; // rax

  v7 = Table->NumberGenericTableElements == 0;
  v9 = RestartKey;
  v12 = (__int64)*RestartKey;
  RestartKey = (PVOID *)*RestartKey;
  if ( v7 )
  {
    *v9 = 0LL;
    return 0LL;
  }
  v13 = DeleteCount;
  v14 = (__int64 (__fastcall *)(PRTL_AVL_TABLE, __int64, PVOID))WinSqmCheckEscalationSetString;
  if ( MatchFunction )
  {
    v14 = (__int64 (__fastcall *)(PRTL_AVL_TABLE, __int64, PVOID))MatchFunction;
  }
  if ( *DeleteCount == Table->DeleteCount )
  {
    if ( v12 )
    {
      goto LABEL_12;
    }
  }
  else
  {
    RestartKey = 0LL;
  }
  NodeOrParent = FindNodeOrParent((__int64)Table, (__int64)Buffer, &RestartKey);
  if ( NodeOrParent == 1 )
  {
    v12 = (__int64)RestartKey;
LABEL_12:
    if ( !NextFlag )
    {
      goto LABEL_15;
    }
    goto LABEL_13;
  }
  if ( NodeOrParent != 3 )
  {
    v12 = (__int64)RestartKey;
    goto LABEL_15;
  }
  for ( i = RestartKey; ; i = (PVOID *)v12 )
  {
    v12 = RealSuccessor(i);
LABEL_15:
    if ( !v12 )
    {
      break;
    }
    v17 = v14(Table, v12 + 32, MatchData);
    if ( v17 != -1073741198 )
    {
      *v9 = (PVOID)v12;
      *v13 = Table->DeleteCount;
      result = 0LL;
      if ( !v17 )
      {
        return (PVOID)(v12 + 32);
      }
      return result;
    }
LABEL_13:
    ;
  }
  return 0LL;
}
