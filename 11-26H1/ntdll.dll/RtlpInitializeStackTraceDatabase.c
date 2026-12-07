/*
 * XREFs of RtlpInitializeStackTraceDatabase
 * Callers:
 *     RtlControlStackTraceDataBase
 * Callees:
 *     RtlHeapsStackCollection
 *     RtlStdDeleteStackDatabase
 *     RtlStdInitializeStackDatabase
 */

__int64 __fastcall RtlpInitializeStackTraceDatabase(void *a1, ULONG_PTR a2, ULONG_PTR a3)
{
  NTSTATUS v3; // ebx
  _QWORD *v5; // [rsp+48h] [rbp+20h] BYREF

  v5 = 0LL;
  if ( RtlpStackTraceDatabase )
  {
    return 3221225994LL;
  }
  v3 = RtlStdInitializeStackDatabase(a1, a2, a3, &v5);
  if ( v3 >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&RtlpStackTraceDatabase, (signed __int64)v5, 0LL) )
    {
      RtlStdDeleteStackDatabase(v5);
      return 3221225994LL;
    }
    if ( LdrInitState == 3 )
    {
      RtlHeapsStackCollection();
    }
  }
  return (unsigned int)v3;
}
