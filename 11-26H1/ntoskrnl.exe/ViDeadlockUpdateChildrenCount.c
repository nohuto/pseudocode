/*
 * XREFs of ViDeadlockUpdateChildrenCount
 * Callers:
 *     VfDeadlockAcquireResource
 *     ViDeadlockMergeNodes
 *     ViDeadlockRemoveNode
 * Callees:
 *     <none>
 */

__int64 __fastcall ViDeadlockUpdateChildrenCount(__int64 *a1, int a2)
{
  __int64 result; // rax

  while ( 1 )
  {
    *((_DWORD *)a1 + 19) += a2;
    if ( !*a1 )
    {
      break;
    }
    a1 = (__int64 *)*a1;
  }
  result = *((unsigned int *)a1 + 19);
  if ( (int)result > *((_DWORD *)ViDeadlockGlobals + 8282) )
  {
    *((_DWORD *)ViDeadlockGlobals + 8282) = result;
  }
  return result;
}
