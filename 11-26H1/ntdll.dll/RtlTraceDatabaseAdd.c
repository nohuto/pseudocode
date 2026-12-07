/*
 * XREFs of RtlTraceDatabaseAdd
 * Callers:
 *     <none>
 * Callees:
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlpTraceDatabaseInternalAdd
 */

char __fastcall RtlTraceDatabaseAdd(__int64 a1, unsigned int a2, const void *a3, __int64 *a4)
{
  char v8; // al

  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 48));
  *(_QWORD *)(a1 + 40) = 0LL;
  v8 = RtlpTraceDatabaseInternalAdd(a1, a2, a3, a4);
  *(_QWORD *)(a1 + 40) = 0LL;
  LOBYTE(a4) = v8;
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 48));
  return (char)a4;
}
