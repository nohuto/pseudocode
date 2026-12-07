/*
 * XREFs of RtlCompareExchangePropertyStore
 * Callers:
 *     <none>
 * Callees:
 *     bsearch
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     qsort
 *     RtlpAcquirePropStoreLockExclusive
 *     RtlpReleasePropStoreLockExclusive
 */

NTSTATUS RtlCompareExchangePropertyStore(ULONG_PTR Key, PULONG_PTR Comperand, PULONG_PTR Exchange, PULONG_PTR Context)
{
  void *v7; // r15
  unsigned __int8 v8; // bp
  int v9; // ebx
  char *v10; // rax
  char *Pool2; // rbx
  int v12; // edi
  unsigned int v13; // esi
  unsigned __int8 v14; // al
  void *v15; // rdi
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  NTSTATUS v18; // ebx

  while ( 1 )
  {
    v7 = 0LL;
    v8 = RtlpAcquirePropStoreLockExclusive(&RtlpPropStoreLock);
    if ( RtlpPropStoreEntries )
    {
      v9 = 0;
      v10 = (char *)bsearch(
                      (const void *)Key,
                      RtlpPropStoreEntries,
                      (unsigned int)RtlpPropStoreEntriesActiveCount,
                      0x18uLL,
                      RtlpComparePropertyEntry);
      if ( v10 )
      {
        break;
      }
    }
    if ( v8 > 2u )
    {
      v18 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_29;
    }
    Pool2 = (char *)RtlpPropStoreEntries;
    if ( RtlpPropStoreEntries && (_DWORD)RtlpPropStoreEntriesActiveCount + 1 != RtlpPropStoreEntriesTotalCount )
    {
      goto LABEL_15;
    }
    v12 = RtlpPropStoreEntriesTotalCount;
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
    RtlpReleasePropStoreLockExclusive(&RtlpPropStoreLock, v8);
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 24LL * v13, 'prPR');
    if ( !Pool2 )
    {
LABEL_27:
      v18 = STATUS_NO_MEMORY;
      goto LABEL_29;
    }
    v14 = RtlpAcquirePropStoreLockExclusive(&RtlpPropStoreLock);
    v8 = v14;
    if ( v12 == RtlpPropStoreEntriesTotalCount )
    {
      v15 = RtlpPropStoreEntries;
      if ( RtlpPropStoreEntries )
      {
        memmove(Pool2, RtlpPropStoreEntries, 24LL * (unsigned int)RtlpPropStoreEntriesActiveCount);
        v7 = v15;
      }
      RtlpPropStoreEntries = Pool2;
      RtlpPropStoreEntriesTotalCount = v13;
LABEL_15:
      v10 = &Pool2[24 * (unsigned int)RtlpPropStoreEntriesActiveCount];
      v9 = 1;
      LODWORD(RtlpPropStoreEntriesActiveCount) = RtlpPropStoreEntriesActiveCount + 1;
      if ( Exchange )
      {
        v16 = *Exchange;
      }
      else
      {
        v16 = 0LL;
      }
      *((_QWORD *)v10 + 2) = v16;
      *(_OWORD *)v10 = *(_OWORD *)Key;
      break;
    }
    RtlpReleasePropStoreLockExclusive(&RtlpPropStoreLock, v14);
    ExFreePoolWithTag(Pool2, 0);
  }
  v17 = *((_QWORD *)v10 + 2);
  if ( !Exchange || v17 == *Exchange )
  {
    *((_QWORD *)v10 + 2) = Comperand;
  }
  if ( Context )
  {
    *Context = v17;
  }
  if ( v9 )
  {
    qsort(RtlpPropStoreEntries, (unsigned int)RtlpPropStoreEntriesActiveCount, 0x18uLL, RtlpComparePropertyEntry);
    v18 = 0;
  }
  else
  {
    v18 = STATUS_OBJECT_NAME_EXISTS;
  }
LABEL_29:
  RtlpReleasePropStoreLockExclusive(&RtlpPropStoreLock, v8);
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  return v18;
}
