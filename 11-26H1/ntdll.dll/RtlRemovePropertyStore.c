/*
 * XREFs of RtlRemovePropertyStore
 * Callers:
 *     <none>
 * Callees:
 *     bsearch
 *     memmove
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 */

NTSTATUS RtlRemovePropertyStore(ULONG_PTR Key, PULONG_PTR Context)
{
  unsigned __int64 *v4; // rax
  __int64 v5; // rdx
  unsigned int v6; // ebx
  NTSTATUS v7; // ebx

  RtlAcquireSRWLockExclusive(&RtlpPropStoreLock);
  if ( RtlpPropStoreEntries
    && (v4 = (unsigned __int64 *)bsearch(
                                   (const void *)Key,
                                   RtlpPropStoreEntries,
                                   (unsigned int)RtlpPropStoreEntriesActiveCount,
                                   0x18uLL,
                                   (_CoreCrtNonSecureSearchSortCompareFunction)RtlpCompareProtectedPolicyEntry)) != 0LL )
  {
    v5 = (char *)v4 - (_BYTE *)RtlpPropStoreEntries;
    v6 = RtlpPropStoreEntriesActiveCount;
    *Context = v4[2];
    memmove(v4, v4 + 3, 24 * (v6 - 0xAAAAAAAAAAAAAAABuLL * (v5 >> 3)) - 24);
    LODWORD(RtlpPropStoreEntriesActiveCount) = v6 - 1;
    v7 = 0;
  }
  else
  {
    v7 = STATUS_NOT_FOUND;
  }
  RtlReleaseSRWLockExclusive(&RtlpPropStoreLock);
  return v7;
}
