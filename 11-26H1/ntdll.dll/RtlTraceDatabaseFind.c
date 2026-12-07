/*
 * XREFs of RtlTraceDatabaseFind
 * Callers:
 *     <none>
 * Callees:
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlpTraceDatabaseInternalFind
 */

char __fastcall RtlTraceDatabaseFind(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  char v8; // bl
  __int64 v10; // [rsp+20h] [rbp-28h]

  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 48));
  *(_QWORD *)(a1 + 40) = 0LL;
  v8 = RtlpTraceDatabaseInternalFind(a1, a2, a3, a4, v10);
  if ( v8 )
  {
    ++*(_QWORD *)(a1 + 120);
  }
  *(_QWORD *)(a1 + 40) = 0LL;
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 48));
  return v8;
}
