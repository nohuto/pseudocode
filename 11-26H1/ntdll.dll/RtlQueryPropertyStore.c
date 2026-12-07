/*
 * XREFs of RtlQueryPropertyStore
 * Callers:
 *     <none>
 * Callees:
 *     bsearch
 *     RtlAcquireSRWLockShared
 *     RtlReleaseSRWLockShared
 */

NTSTATUS RtlQueryPropertyStore(ULONG_PTR Key, PULONG_PTR Context)
{
  _QWORD *v4; // rax
  NTSTATUS v5; // ebx

  RtlAcquireSRWLockShared(&RtlpPropStoreLock);
  if ( RtlpPropStoreEntries
    && (v4 = bsearch(
               (const void *)Key,
               RtlpPropStoreEntries,
               (unsigned int)RtlpPropStoreEntriesActiveCount,
               0x18uLL,
               (_CoreCrtNonSecureSearchSortCompareFunction)RtlpCompareProtectedPolicyEntry)) != 0LL )
  {
    *Context = v4[2];
    v5 = 0;
  }
  else
  {
    v5 = STATUS_NOT_FOUND;
  }
  RtlReleaseSRWLockShared(&RtlpPropStoreLock);
  return v5;
}
