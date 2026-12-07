/*
 * XREFs of RtlReleasePath
 * Callers:
 *     LdrLoadDll
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap_0
 *     RtlReleaseSRWLockExclusive
 */

void RtlReleasePath(PCWSTR Path)
{
  bool v2; // zf
  WCHAR *v3; // rbx

  RtlAcquireSRWLockExclusive(&RtlpCachedPathLock);
  v2 = (*((_QWORD *)Path - 6))-- == 1LL;
  v3 = (WCHAR *)(Path - 64);
  if ( !v2 )
  {
    v3 = 0LL;
  }
  RtlReleaseSRWLockExclusive(&RtlpCachedPathLock);
  if ( v3 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v3);
  }
}
