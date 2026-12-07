/*
 * XREFs of IppSetInterfaceMtuAtDpc
 * Callers:
 *     IppCommitSetAllInterfaceParameters
 * Callees:
 *     IppDereferenceNeighbor
 *     IppGetNeighborFromPathUnderLock
 */

void __fastcall IppSetInterfaceMtuAtDpc(KSPIN_LOCK *a1, unsigned int a2)
{
  KSPIN_LOCK v2; // rbp
  unsigned int v5; // esi
  __int64 *i; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v7; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v8; // rbx
  __int64 NeighborFromPathUnderLock; // rax
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-50h] BYREF

  v2 = *a1;
  v5 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&Enumerator, 0, sizeof(Enumerator));
  KeAcquireInStackQueuedSpinLockAtDpcLevel(a1 + 37, &LockHandle);
  while ( *((_DWORD *)a1 + 76) )
  {
    ;
  }
  for ( i = (__int64 *)a1[44]; i != (__int64 *)(a1 + 44); i = (__int64 *)*i )
  {
    v11 = *(_DWORD *)(*(i - 4) + 8);
    if ( a2 <= v11 )
    {
      v11 = a2;
    }
    else
    {
      v12 = *(_DWORD *)(*(i - 4) + 8);
      if ( v5 <= v11 )
      {
        v12 = v5;
      }
      v5 = v12;
    }
    *((_DWORD *)i + 5) = v11;
  }
  *((_DWORD *)a1 + 93) = a2;
  *((_DWORD *)a1 + 92) = v5;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v2 + 1176), &Enumerator);
  while ( 1 )
  {
    v7 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v2 + 1176), &Enumerator);
    v8 = v7;
    if ( !v7 )
    {
      break;
    }
    NeighborFromPathUnderLock = IppGetNeighborFromPathUnderLock((__int64)&v7[-2]);
    if ( NeighborFromPathUnderLock )
    {
      if ( *(KSPIN_LOCK **)(NeighborFromPathUnderLock + 8) == a1 )
      {
        v10 = *(_DWORD *)(*(_QWORD *)(NeighborFromPathUnderLock + 16) + 92LL);
        if ( v10 < LODWORD(v8[2].Signature) )
        {
          LODWORD(v8[2].Signature) = v10;
          HIDWORD(v8[2].Signature) = 0;
          _InterlockedIncrement((volatile signed __int32 *)&v8[-1].Linkage.Flink + 1);
        }
      }
      IppDereferenceNeighbor((volatile signed __int64 *)NeighborFromPathUnderLock);
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v2 + 1176), &Enumerator);
}
