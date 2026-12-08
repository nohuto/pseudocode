/*
 * XREFs of RtlAddDynamicEHContinuationTarget
 * Callers:
 *     PspProcessDynamicEHContinuationTargets
 * Callees:
 *     ExAllocatePool2
 *     RtlAvlInsertNodeEx
 *     RtlpDynamicEHContinuationTargetsTreeCompare
 */

__int64 __fastcall RtlAddDynamicEHContinuationTarget(__int64 *a1, unsigned __int64 a2)
{
  _QWORD *v2; // rbx
  bool v3; // di
  int v6; // eax
  _QWORD *v7; // rax
  _QWORD *Pool2; // rax

  v2 = (_QWORD *)*a1;
  v3 = 0;
  if ( *a1 )
  {
    while ( 1 )
    {
      v6 = RtlpDynamicEHContinuationTargetsTreeCompare(a2, (__int64)v2);
      if ( v6 <= 0 )
      {
        if ( v6 >= 0 )
        {
          return 3221225496LL;
        }
        v7 = (_QWORD *)*v2;
        if ( !*v2 )
        {
          break;
        }
      }
      else
      {
        v7 = (_QWORD *)v2[1];
        if ( !v7 )
        {
          v3 = 1;
          break;
        }
      }
      v2 = v7;
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 0x20uLL, 'NHED');
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  Pool2[3] = a2;
  RtlAvlInsertNodeEx((LIST_ENTRY *)a1, (unsigned __int64)v2, v3, Pool2);
  return 0LL;
}
