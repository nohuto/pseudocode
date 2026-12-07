/*
 * XREFs of RtlRemovePropertyStore
 * Callers:
 *     <none>
 * Callees:
 *     bsearch
 *     memmove
 *     RtlpAcquirePropStoreLockExclusive
 *     RtlpReleasePropStoreLockExclusive
 */

NTSTATUS RtlRemovePropertyStore(ULONG_PTR Key, PULONG_PTR Context)
{
  unsigned __int8 v4; // di
  unsigned __int64 *v5; // rax
  unsigned int v6; // ebx
  NTSTATUS v7; // ebx

  v4 = RtlpAcquirePropStoreLockExclusive(&RtlpPropStoreLock);
  if ( RtlpPropStoreEntries
    && (v5 = (unsigned __int64 *)bsearch(
                                   (const void *)Key,
                                   RtlpPropStoreEntries,
                                   (unsigned int)RtlpPropStoreEntriesActiveCount,
                                   0x18uLL,
                                   RtlpComparePropertyEntry)) != 0LL )
  {
    v6 = RtlpPropStoreEntriesActiveCount;
    *Context = v5[2];
    memmove(v5, v5 + 3, 24 * (v6 - ((char *)v5 - (_BYTE *)RtlpPropStoreEntries) / 24) - 24);
    LODWORD(RtlpPropStoreEntriesActiveCount) = v6 - 1;
    v7 = 0;
  }
  else
  {
    v7 = STATUS_NOT_FOUND;
  }
  RtlpReleasePropStoreLockExclusive(&RtlpPropStoreLock, v4);
  return v7;
}
