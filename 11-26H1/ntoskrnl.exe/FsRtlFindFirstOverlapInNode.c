/*
 * XREFs of FsRtlFindFirstOverlapInNode
 * Callers:
 *     FsRtlCheckNoSharedConflict
 *     FsRtlPrivateCheckForExclusiveLockAccess
 * Callees:
 *     <none>
 */

_QWORD *__fastcall FsRtlFindFirstOverlapInNode(_QWORD *a1, unsigned __int64 *a2, unsigned __int64 *a3)
{
  _QWORD *result; // rax
  unsigned __int64 v4; // r10
  unsigned __int64 v5; // rcx

  for ( result = (_QWORD *)*a1; result; result = (_QWORD *)*result )
  {
    v4 = result[6];
    if ( v4 >= *a2 )
    {
      v5 = result[1];
      if ( v5 || result[2] )
      {
        if ( v5 <= *a3 )
        {
          return result;
        }
        return 0LL;
      }
    }
    if ( v4 == *a3 && result[1] == *a2 )
    {
      return result;
    }
  }
  return 0LL;
}
