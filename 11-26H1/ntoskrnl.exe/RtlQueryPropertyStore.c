/*
 * XREFs of RtlQueryPropertyStore
 * Callers:
 *     <none>
 * Callees:
 *     bsearch
 *     RtlpAcquirePropStoreLockShared
 *     RtlpReleasePropStoreLockShared
 */

NTSTATUS RtlQueryPropertyStore(ULONG_PTR Key, PULONG_PTR Context)
{
  unsigned __int8 v4; // di
  _QWORD *v5; // rax
  NTSTATUS v6; // ebx

  v4 = RtlpAcquirePropStoreLockShared(&RtlpPropStoreLock);
  if ( RtlpPropStoreEntries
    && (v5 = bsearch(
               (const void *)Key,
               RtlpPropStoreEntries,
               (unsigned int)RtlpPropStoreEntriesActiveCount,
               0x18uLL,
               RtlpComparePropertyEntry)) != 0LL )
  {
    *Context = v5[2];
    v6 = 0;
  }
  else
  {
    v6 = STATUS_NOT_FOUND;
  }
  RtlpReleasePropStoreLockShared(&RtlpPropStoreLock, v4);
  return v6;
}
