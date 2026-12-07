/*
 * XREFs of RtlpGetPreviousProcessHeapDescriptor
 * Callers:
 *     RtlLockHeapManagerForCloning
 *     RtlUnlockHeapManagerForCloning
 * Callees:
 *     <none>
 */

__int64 *__fastcall RtlpGetPreviousProcessHeapDescriptor(__int64 a1)
{
  __int64 *result; // rax

  result = (__int64 *)qword_1801C9F68;
  if ( a1 )
  {
    result = *(__int64 **)(a1 + 8);
  }
  if ( result == &RtlpProcessHeaps )
  {
    return 0LL;
  }
  return result;
}
