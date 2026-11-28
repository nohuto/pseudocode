/*
 * XREFs of IppCommitSetAllSubInterfaceParameters @ 0x140189230
 * Callers:
 *     IpSetAllSubInterfaceParameters @ 0x140188DD0 (IpSetAllSubInterfaceParameters.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x140038D50 (IppDereferenceSubInterface.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x140092ED0 (RtlAcquireWriteLockAtDpcLevel.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     RtlAcquireScalableWriteLock @ 0x1400D0A90 (RtlAcquireScalableWriteLock.c)
 *     IppGetNeighborFromPathUnderLock @ 0x140116E1C (IppGetNeighborFromPathUnderLock.c)
 *     IppReconnectSubInterface @ 0x14011AED4 (IppReconnectSubInterface.c)
 *     IppUpdateInterfaceMtuUnderLock @ 0x140123E38 (IppUpdateInterfaceMtuUnderLock.c)
 */

void __fastcall IppCommitSetAllSubInterfaceParameters(__int64 a1)
{
  __int64 v1; // rdi
  bool v2; // zf
  __int64 *v4; // r15
  struct _KLOCK_QUEUE_HANDLE *v5; // rcx
  unsigned int *v6; // rsi
  unsigned int v7; // ebx
  __int64 v8; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v9; // rsi
  __int64 NeighborFromPathUnderLock; // rax
  __int64 v11; // rcx
  unsigned int v12; // edx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v14; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-49h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v17; // [rsp+60h] [rbp-9h] BYREF
  struct _KLOCK_QUEUE_HANDLE v18; // [rsp+78h] [rbp+Fh] BYREF

  v1 = *(_QWORD *)(a1 + 56);
  v2 = *(_DWORD *)(a1 + 48) == 4;
  v4 = *(__int64 **)(v1 + 8);
  memset(&v17, 0, sizeof(v17));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v2 )
  {
    RtlAcquireWriteLock((__int64)(v4 + 47), &v17);
    RtlAcquireWriteLockAtDpcLevel((__int64)(v4 + 37), &LockHandle);
    IppReconnectSubInterface(v1, 1);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v5 = &v17;
LABEL_13:
    KeReleaseInStackQueuedSpinLock(v5);
    goto LABEL_14;
  }
  v6 = *(unsigned int **)(a1 + 32);
  if ( v6 )
  {
    RtlAcquireWriteLock((__int64)(v4 + 37), &LockHandle);
    v7 = *(_DWORD *)(v1 + 92);
    *(_DWORD *)(v1 + 88) = *v6;
    *(_DWORD *)(v1 + 92) = *v6;
    IppUpdateInterfaceMtuUnderLock((__int64)v4);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v7 > *v6 )
    {
      v8 = *v4;
      memset(&v18, 0, sizeof(v18));
      memset(&Enumerator, 0, sizeof(Enumerator));
      RtlAcquireScalableWriteLock(v8 + 832, &v18);
      v9 = (_RTL_DYNAMIC_HASH_TABLE *)(v8 + 1176);
      RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v8 + 1176), &Enumerator);
      while ( 1 )
      {
        v13 = RtlEnumerateEntryHashTable(v9, &Enumerator);
        v14 = v13;
        if ( !v13 )
          break;
        NeighborFromPathUnderLock = IppGetNeighborFromPathUnderLock((__int64)&v13[-2]);
        if ( NeighborFromPathUnderLock )
        {
          v11 = *(_QWORD *)(NeighborFromPathUnderLock + 16);
          if ( v11 == v1 )
          {
            v12 = *(_DWORD *)(v11 + 92);
            if ( LODWORD(v14[2].Signature) > v12 )
            {
              LODWORD(v14[2].Signature) = v12;
              HIDWORD(v14[2].Signature) = 0;
              _InterlockedIncrement((volatile signed __int32 *)&v14[-1].Linkage.Flink + 1);
            }
          }
          IppDereferenceNeighbor((volatile signed __int64 *)NeighborFromPathUnderLock);
        }
      }
      RtlEndEnumerationHashTable(v9, &Enumerator);
      v5 = &v18;
      goto LABEL_13;
    }
  }
LABEL_14:
  IppDereferenceSubInterface((PVOID)v1);
  *(_QWORD *)(a1 + 56) = 0LL;
}
