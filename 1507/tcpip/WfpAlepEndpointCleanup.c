/*
 * XREFs of WfpAlepEndpointCleanup @ 0x1C0002930
 * Callers:
 *     WfpAleEndpointCreationHandler @ 0x1C00218A0 (WfpAleEndpointCreationHandler.c)
 * Callees:
 *     WfpAlepNotifyEndpointDeletion @ 0x1C0001AE0 (WfpAlepNotifyEndpointDeletion.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpAlepFreePeerInformation @ 0x1C0002F1C (WfpAlepFreePeerInformation.c)
 *     WfpAleReleaseCredentialInformation @ 0x1C0003018 (WfpAleReleaseCredentialInformation.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0005544 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C005C0AC (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     WfpAleDecrementWaitRef @ 0x1C005D67C (WfpAleDecrementWaitRef.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     IppCleanupLocalAddress @ 0x1C00A2CA4 (IppCleanupLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     AleRedirectRecordDereference @ 0x1C01350EC (AleRedirectRecordDereference.c)
 *     TlShimPurgeLayerCache @ 0x1C013B920 (TlShimPurgeLayerCache.c)
 *     WfpAlepDeactivateFilters @ 0x1C01450EC (WfpAlepDeactivateFilters.c)
 *     WfpAlepPolicyUpdateWorkQueueRoutine @ 0x1C0145240 (WfpAlepPolicyUpdateWorkQueueRoutine.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C01484B0 (WfpAlepFreePeerTokenInformation.c)
 *     WfpHashtableDestroy @ 0x1C0154360 (WfpHashtableDestroy.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C0172AC0 (IpSecAleDestroyExtensibleContext.c)
 */

PSLIST_ENTRY __fastcall WfpAlepEndpointCleanup(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  char v4; // r9
  signed __int32 v5; // edx
  signed __int32 v6; // ecx
  __int64 v7; // rax
  char v8; // r9
  signed __int32 v9; // edx
  signed __int32 v10; // ecx
  __int64 v11; // rax
  volatile signed __int32 *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdi
  _QWORD *v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdi
  __int64 v21; // rsi
  char *v22; // rdi
  int v23; // edx
  _DWORD *v24; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v25; // rdi
  unsigned int NonEmptyBuckets; // r8d
  __int64 v27; // r9
  char v28; // r9
  signed __int32 v29; // edx
  signed __int32 v30; // ecx
  _SLIST_ENTRY *v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rsi
  void *v34; // rcx
  __int64 v35; // rax
  char *v36; // rsi
  _SLIST_ENTRY *v37; // rbp
  __int64 v38; // rax
  __int64 v39; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v41; // [rsp+38h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v42; // [rsp+50h] [rbp-38h] BYREF
  volatile signed __int32 *v43; // [rsp+90h] [rbp+8h]
  volatile signed __int32 *v44; // [rsp+90h] [rbp+8h]
  volatile signed __int32 *v45; // [rsp+90h] [rbp+8h]
  void *v46; // [rsp+98h] [rbp+10h] BYREF

  if ( *(_QWORD *)(a1 + 584) )
    WfpAlepNotifyEndpointDeletion(a1);
  if ( *(_QWORD *)(a1 + 496) )
  {
    v21 = 384LL * (*(_DWORD *)(a1 + 496) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v22 = (char *)endpointHandleTable + v21;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v21 + 64), &LockHandle);
    v23 = 0;
    if ( *((int *)v22 + 18) >= 0 )
    {
      v24 = v22 + 128;
      do
      {
        while ( *v24 )
          ;
        ++v23;
        v24 += 16;
      }
      while ( v23 <= *((_DWORD *)v22 + 18) );
    }
    RtlRemoveEntryHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v21 + 384),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 472),
      0LL);
    v25 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v21 + 384);
    NonEmptyBuckets = v25->NonEmptyBuckets;
    if ( v25->NumEntries > 8 * NonEmptyBuckets )
    {
      while ( RtlExpandHashTable(v25) && v25->NumEntries > 8 * v25->NonEmptyBuckets )
        ;
    }
    else if ( NonEmptyBuckets < 25 * v25->TableSize / 0x64 )
    {
      while ( RtlContractHashTable(v25) && v25->NonEmptyBuckets < 25 * v25->TableSize / 0x64 )
        ;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( *(_QWORD *)(a1 + 448) )
  {
    v2 = *(_QWORD *)(a1 + 456);
    if ( v2 )
      WfpAleDecrementWaitRef(v2 + 16);
    v3 = *(_QWORD *)(a1 + 448);
    if ( v3 )
    {
      v43 = (volatile signed __int32 *)(v3 + 16);
      v4 = *(_BYTE *)(v3 + 20);
      do
      {
        v6 = *v43 & 3 | (4 * ((unsigned __int32)*v43 >> 2) - 4);
        if ( v4 && ((4 * ((unsigned __int32)*v43 >> 2) - 4) & 0xFFFFFFFC) == 0 )
          v6 |= 2u;
        v5 = *v43;
      }
      while ( v5 != _InterlockedCompareExchange(v43, v6, v5) );
      if ( (v6 & 0xFFFFFFFC) == 0 && (v6 & 3) != 1 )
        (*(void (__fastcall **)(_QWORD))(v3 + 32))(*(_QWORD *)(v3 + 24));
    }
    v7 = *(_QWORD *)(a1 + 440);
    if ( v7 )
    {
      v44 = (volatile signed __int32 *)(v7 + 72);
      v8 = *(_BYTE *)(v7 + 76);
      do
      {
        v10 = *v44 & 3 | (4 * ((unsigned __int32)*v44 >> 2) - 4);
        if ( v8 && ((4 * ((unsigned __int32)*v44 >> 2) - 4) & 0xFFFFFFFC) == 0 )
          v10 |= 2u;
        v9 = *v44;
      }
      while ( v9 != _InterlockedCompareExchange(v44, v10, v9) );
      if ( (v10 & 0xFFFFFFFC) == 0 && (v10 & 3) != 1 )
        (*(void (__fastcall **)(_QWORD))(v7 + 88))(*(_QWORD *)(v7 + 80));
    }
  }
  v11 = *(_QWORD *)(a1 + 504);
  if ( v11 )
  {
    v45 = (volatile signed __int32 *)(v11 + 104);
    v28 = *(_BYTE *)(v11 + 108);
    do
    {
      v30 = *v45 & 3 | (4 * ((unsigned __int32)*v45 >> 2) - 4);
      if ( v28 && ((4 * ((unsigned __int32)*v45 >> 2) - 4) & 0xFFFFFFFC) == 0 )
        v30 |= 2u;
      v29 = *v45;
    }
    while ( v29 != _InterlockedCompareExchange(v45, v30, v29) );
    if ( (v30 & 0xFFFFFFFC) == 0 && (v30 & 3) != 1 )
      (*(void (__fastcall **)(_QWORD))(v11 + 120))(*(_QWORD *)(v11 + 112));
  }
  if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 168) & 4) != 0 )
      _InterlockedDecrement(&gIPSecRequireSecurityConnectionCount);
    if ( *(_QWORD *)(a1 + 136) )
      IpSecAleDestroyExtensibleContext();
    v12 = *(volatile signed __int32 **)(a1 + 256);
    if ( v12 )
      _InterlockedDecrement(v12);
    if ( *(_QWORD *)(a1 + 216) )
    {
      RtlAcquireWriteLock(a1, &v41);
      WfpAlepFreePeerTokenInformation(a1 + 216);
      KeReleaseInStackQueuedSpinLock(&v41);
    }
    v13 = *(_QWORD *)(a1 + 224);
    if ( v13 && _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 24), 0xFFFFFFFF) == 1 )
      WfpAlepFreePeerInformation((PSLIST_ENTRY)v13);
    if ( !*(_QWORD *)(a1 + 320) && (*(_DWORD *)(a1 + 32) & 0x100000) == 0 && (*(_BYTE *)(a1 + 296) & 1) != 0 )
    {
      IppDereferenceLocalAddress(*(_QWORD *)(a1 + 432));
      *(_QWORD *)(a1 + 432) = 0LL;
    }
  }
  v14 = *(_QWORD *)(a1 + 128);
  if ( v14 )
  {
    v31 = *(_SLIST_ENTRY **)(v14 + 112);
    if ( v31 )
      WfpAleReleaseCredentialInformation(v31);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v14, 0xFFFFFFFF) == 1 )
    {
      if ( *(_BYTE *)(v14 + 4) )
      {
        v35 = WfpAlepDeactivateFilters(v14);
        if ( v35 || (v35 = WfpAllocateFromPerProcessorLookasideList(socketQueuePPLookasideList, &v46)) != 0 )
        {
          WfpReportError(v35, (int)"WfpAlepSecureSocketDelete");
        }
        else
        {
          v36 = (char *)v46;
          memset(v46, 0, 0x38uLL);
          *(_DWORD *)v36 = 2;
          *(_OWORD *)(v36 + 24) = *(_OWORD *)(v14 + 12);
          *(_OWORD *)(v36 + 40) = *(_OWORD *)(v14 + 28);
          *((_DWORD *)v36 + 4) = 1;
          if ( KeGetCurrentIrql() )
            NetioInsertWorkQueue(&policyUpdateWorkQueue, v36 + 8);
          else
            WfpAlepPolicyUpdateWorkQueueRoutine(v36 + 8);
        }
      }
      v32 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v32 >= *(_DWORD *)socketPolicyPPLookasideList )
        v32 = (unsigned int)(*(_DWORD *)socketPolicyPPLookasideList - 1);
      v33 = *(_QWORD *)(*((_QWORD *)socketPolicyPPLookasideList + 4) + 8 * v32);
      if ( !*(_BYTE *)(v33 + 112) )
        PplpLazyInitializeLookasideList(
          socketPolicyPPLookasideList,
          *(_QWORD *)(*((_QWORD *)socketPolicyPPLookasideList + 4) + 8 * v32));
      ++*(_DWORD *)(v33 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v33) >= *(_WORD *)(v33 + 16) )
      {
        ++*(_DWORD *)(v33 + 32);
        (*(void (__fastcall **)(__int64, __int64))(v33 + 56))(v14, v33);
      }
      else
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v33, (PSLIST_ENTRY)v14);
      }
    }
  }
  if ( *(_QWORD *)(a1 + 664) )
  {
    v34 = *(void **)(a1 + 664);
    if ( v34 )
    {
      ExFreePoolWithTag(v34, 0);
      *(_QWORD *)(a1 + 664) = 0LL;
    }
  }
  v15 = *(_QWORD **)(a1 + 280);
  while ( v15 )
  {
    v37 = (_SLIST_ENTRY *)(v15 - 1);
    v15 = (_QWORD *)*v15;
    v38 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v38 >= *(_DWORD *)gEdgeIFPPLookasideList )
      v38 = (unsigned int)(*(_DWORD *)gEdgeIFPPLookasideList - 1);
    v39 = *(_QWORD *)(*((_QWORD *)gEdgeIFPPLookasideList + 4) + 8 * v38);
    if ( !*(_BYTE *)(v39 + 112) )
      PplpLazyInitializeLookasideList(
        gEdgeIFPPLookasideList,
        *(_QWORD *)(*((_QWORD *)gEdgeIFPPLookasideList + 4) + 8 * v38));
    ++*(_DWORD *)(v39 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v39) < *(_WORD *)(v39 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v39, v37);
    }
    else
    {
      ++*(_DWORD *)(v39 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v39 + 56))(v37, v39);
    }
  }
  if ( (*(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0) && *(_QWORD *)(a1 + 648) )
  {
    RtlAcquireWriteLock(a1, &v42);
    WfpHashtableDestroy(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 648));
    KeReleaseInStackQueuedSpinLock(&v42);
  }
  if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
  {
    v16 = *(_QWORD *)(a1 + 416);
    if ( v16 )
      AleRedirectRecordDereference(v16);
  }
  v17 = *(_QWORD *)(a1 + 432);
  if ( v17 && (*(_DWORD *)(a1 + 36) & 0x10) != 0 )
  {
    if ( *(_DWORD *)(v17 + 24) == 3 )
    {
      IppDereferenceLocalMulticastAddress();
    }
    else
    {
      v27 = *(_QWORD *)(v17 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v27
                                        + (unsigned int)(*(_DWORD *)(v27 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v27 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v27 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        IppCleanupLocalAddress();
      }
    }
  }
  while ( *(_QWORD *)(a1 + 312) )
    TlShimPurgeLayerCache(a1, *(_QWORD *)(a1 + 312));
  v18 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v18 >= *(_DWORD *)endpointPPLookasideList )
    v18 = (unsigned int)(*(_DWORD *)endpointPPLookasideList - 1);
  v19 = *(_QWORD *)(*((_QWORD *)endpointPPLookasideList + 4) + 8 * v18);
  if ( !*(_BYTE *)(v19 + 112) )
    PplpLazyInitializeLookasideList(
      endpointPPLookasideList,
      *(_QWORD *)(*((_QWORD *)endpointPPLookasideList + 4) + 8 * v18));
  ++*(_DWORD *)(v19 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v19) < *(_WORD *)(v19 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v19, (PSLIST_ENTRY)a1);
  ++*(_DWORD *)(v19 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(__int64, __int64))(v19 + 56))(a1, v19);
}
