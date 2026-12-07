/*
 * XREFs of RtlCompareExchangePropertyStore
 * Callers:
 *     <none>
 * Callees:
 *     bsearch
 *     memmove
 *     qsort
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlReleaseSRWLockExclusive
 */

NTSTATUS RtlCompareExchangePropertyStore(ULONG_PTR Key, PULONG_PTR Comperand, PULONG_PTR Exchange, PULONG_PTR Context)
{
  void *v7; // r15
  char *Heap_0; // rbx
  int v9; // esi
  char *v10; // rax
  int v11; // esi
  unsigned int v12; // edi
  unsigned int v13; // ebp
  unsigned int v14; // edi
  void *v15; // rsi
  __int64 v16; // rax
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  NTSTATUS v19; // ebx

  while ( 1 )
  {
    v7 = 0LL;
    RtlAcquireSRWLockExclusive(&RtlpPropStoreLock);
    Heap_0 = (char *)RtlpPropStoreEntries;
    if ( RtlpPropStoreEntries )
    {
      v9 = 0;
      v10 = (char *)bsearch(
                      (const void *)Key,
                      RtlpPropStoreEntries,
                      (unsigned int)RtlpPropStoreEntriesActiveCount,
                      0x18uLL,
                      (_CoreCrtNonSecureSearchSortCompareFunction)RtlpCompareProtectedPolicyEntry);
      Heap_0 = (char *)RtlpPropStoreEntries;
      if ( v10 )
      {
        v14 = RtlpPropStoreEntriesActiveCount;
        goto LABEL_19;
      }
    }
    v11 = RtlpPropStoreEntriesTotalCount;
    if ( Heap_0 )
    {
      v12 = RtlpPropStoreEntriesActiveCount;
      if ( (_DWORD)RtlpPropStoreEntriesActiveCount + 1 != RtlpPropStoreEntriesTotalCount )
      {
        break;
      }
    }
    if ( RtlpPropStoreEntriesTotalCount )
    {
      v13 = 2 * RtlpPropStoreEntriesTotalCount;
      if ( 2 * RtlpPropStoreEntriesTotalCount < (unsigned int)RtlpPropStoreEntriesTotalCount )
      {
        goto LABEL_27;
      }
    }
    else
    {
      v13 = 16;
    }
    RtlReleaseSRWLockExclusive(&RtlpPropStoreLock);
    Heap_0 = (char *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, 24LL * v13);
    if ( !Heap_0 )
    {
LABEL_27:
      v19 = STATUS_NO_MEMORY;
      goto LABEL_28;
    }
    RtlAcquireSRWLockExclusive(&RtlpPropStoreLock);
    if ( v11 == RtlpPropStoreEntriesTotalCount )
    {
      v15 = RtlpPropStoreEntries;
      v12 = RtlpPropStoreEntriesActiveCount;
      if ( RtlpPropStoreEntries )
      {
        memmove(Heap_0, RtlpPropStoreEntries, 24LL * (unsigned int)RtlpPropStoreEntriesActiveCount);
        v7 = v15;
      }
      RtlpPropStoreEntries = Heap_0;
      RtlpPropStoreEntriesTotalCount = v13;
      break;
    }
    RtlReleaseSRWLockExclusive(&RtlpPropStoreLock);
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
  }
  v16 = v12;
  v9 = 1;
  v14 = v12 + 1;
  LODWORD(RtlpPropStoreEntriesActiveCount) = v14;
  v10 = &Heap_0[24 * v16];
  if ( Exchange )
  {
    v17 = *Exchange;
  }
  else
  {
    v17 = 0LL;
  }
  *((_QWORD *)v10 + 2) = v17;
  *(_OWORD *)v10 = *(_OWORD *)Key;
LABEL_19:
  v18 = *((_QWORD *)v10 + 2);
  if ( !Exchange || v18 == *Exchange )
  {
    *((_QWORD *)v10 + 2) = Comperand;
  }
  if ( Context )
  {
    *Context = v18;
  }
  if ( v9 )
  {
    qsort(Heap_0, v14, 0x18uLL, (_CoreCrtNonSecureSearchSortCompareFunction)RtlpCompareProtectedPolicyEntry);
    v19 = 0;
  }
  else
  {
    v19 = STATUS_OBJECT_NAME_EXISTS;
  }
LABEL_28:
  RtlReleaseSRWLockExclusive(&RtlpPropStoreLock);
  if ( v7 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v7);
  }
  return v19;
}
