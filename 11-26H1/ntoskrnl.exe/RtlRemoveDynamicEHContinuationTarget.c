/*
 * XREFs of RtlRemoveDynamicEHContinuationTarget
 * Callers:
 *     PspProcessDynamicEHContinuationTargets
 * Callees:
 *     ExFreePoolWithTag
 *     RtlAvlRemoveNode
 *     RtlpDynamicEHContinuationTargetsTreeCompare
 */

__int64 __fastcall RtlRemoveDynamicEHContinuationTarget(__int64 *a1, unsigned __int64 a2)
{
  _QWORD *v2; // rbx
  int v5; // eax

  v2 = (_QWORD *)*a1;
  if ( !*a1 )
  {
    return 3221226021LL;
  }
  do
  {
    v5 = RtlpDynamicEHContinuationTargetsTreeCompare(a2, (__int64)v2);
    if ( v5 >= 0 )
    {
      if ( v5 <= 0 )
      {
        break;
      }
      v2 = (_QWORD *)v2[1];
    }
    else
    {
      v2 = (_QWORD *)*v2;
    }
  }
  while ( v2 );
  if ( !v2 )
  {
    return 3221226021LL;
  }
  RtlAvlRemoveNode((struct _LIST_ENTRY *)a1, (__int64)v2);
  ExFreePoolWithTag(v2, 0);
  return 0LL;
}
