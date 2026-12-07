/*
 * XREFs of _guard_check_icall_no_overrides
 * Callers:
 *     bsearch
 *     bsearch_s
 *     HaliSaveProcessorContextAndSleep
 *     KeGuardCheckICall
 *     KeInsertCallbackRegistrationEntry
 *     qsort
 *     qsort_s
 *     sub_140567E60
 *     sub_1405696C0
 *     sub_1405697A0
 *     sub_1405788B0
 * Callees:
 *     _guard_icall_bugcheck
 */

void __fastcall guard_check_icall_no_overrides(__int64 a1)
{
  __int64 v1; // rdx
  unsigned __int64 v2; // r10
  unsigned __int64 v3; // r10

  if ( a1 >= 0 )
  {
    guard_icall_bugcheck(a1);
  }
  if ( guard_icall_bitmap )
  {
    v1 = *(_QWORD *)(guard_icall_bitmap + 8 * ((unsigned __int64)a1 >> 9));
    v2 = (unsigned __int64)a1 >> 3;
    if ( (a1 & 0xF) == 0 )
    {
      if ( _bittest64(&v1, v2) )
      {
        return;
      }
LABEL_8:
      guard_icall_bugcheck(a1);
    }
    v3 = v2 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( !_bittest64(&v1, v3) || !_bittest64(&v1, v3 | 1) )
    {
      goto LABEL_8;
    }
  }
}
