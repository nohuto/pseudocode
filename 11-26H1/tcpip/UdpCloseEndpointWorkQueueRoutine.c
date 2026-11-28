/*
 * XREFs of UdpCloseEndpointWorkQueueRoutine @ 0x140068200
 * Callers:
 *     UdpCloseEndpoint @ 0x1400F15C8 (UdpCloseEndpoint.c)
 * Callees:
 *     DeleteExclusionsByKey @ 0x140067FC0 (DeleteExclusionsByKey.c)
 *     UdpDereferenceEndpoint @ 0x140069D80 (UdpDereferenceEndpoint.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x140069DBC (UdpCheckAndDeplumbWakePattern.c)
 *     PtClientReleasePortRange @ 0x140069E00 (PtClientReleasePortRange.c)
 *     InetGetCompartmentUnderLock @ 0x140094970 (InetGetCompartmentUnderLock.c)
 *     RtlAcquireScalableReadLock @ 0x1400993E0 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x140099490 (RtlReleaseScalableReadLock.c)
 *     DereferenceAssignmentArray @ 0x1400C1B40 (DereferenceAssignmentArray.c)
 *     CleanupAssignmentPerProcEndpointTable @ 0x1401567E8 (CleanupAssignmentPerProcEndpointTable.c)
 *     UdpOffloadEnableUroForIpsec @ 0x14016B85C (UdpOffloadEnableUroForIpsec.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall UdpCloseEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // r15
  __int64 v3; // r12
  _QWORD *v4; // rsi
  unsigned int *v5; // rax
  PKSPIN_LOCK v6; // rbx
  unsigned int v7; // edi
  __int64 CompartmentUnderLock; // rdi
  __int64 *v9; // rsi
  __int16 v10; // bx
  struct _ERESOURCE *v11; // r14
  unsigned __int16 v12; // bx
  __int64 v13; // r14
  __int64 v14; // r12
  __int64 *v15; // r8
  __int64 *v16; // rax
  __int64 v17; // rdx
  __int64 *v18; // rdi
  char v19; // si
  __int64 *v20; // rax
  __int64 v21; // rcx
  PERESOURCE v22; // rdi
  _WORD *i; // rax
  __int64 v24; // rdx
  __int64 j; // rcx
  unsigned int *v27; // rax
  unsigned int v28; // edi
  PKSPIN_LOCK v29; // rbx
  __int64 v30; // rdi
  struct _ERESOURCE **v31; // rax
  unsigned int v32; // r14d
  struct _ERESOURCE *v33; // rdi
  int v34; // eax
  int v35; // esi
  __int64 result; // rax
  __int64 k; // r15
  _QWORD *v38; // rbx
  int v39; // eax
  unsigned __int64 v40; // rdx
  __int16 v41; // [rsp+30h] [rbp-39h]
  PERESOURCE Resource; // [rsp+38h] [rbp-31h] BYREF
  _QWORD *v43; // [rsp+40h] [rbp-29h]
  _BYTE LockHandle[32]; // [rsp+48h] [rbp-21h] BYREF
  __int64 v45; // [rsp+68h] [rbp-1h]

  do
  {
    v2 = a1;
    v3 = (__int64)(a1 - 26);
    v4 = a1;
    v43 = a1 - 26;
    a1 = (_QWORD *)*a1;
    if ( (*(_DWORD *)(v2 - 23) & 1) == 0 )
      goto LABEL_34;
    v5 = (unsigned int *)*(v2 - 16);
    v6 = UdpCompartmentSet;
    LODWORD(Resource) = 0;
    v7 = *v5;
    if ( *v5 == 1 )
    {
      CompartmentUnderLock = UdpCompartmentSet[41];
    }
    else
    {
      RtlAcquireScalableReadLock(UdpCompartmentSet);
      CompartmentUnderLock = InetGetCompartmentUnderLock(v6, v7, 0LL);
      RtlReleaseScalableReadLock(v6, (unsigned int)Resource, 0LL);
    }
    v9 = v4 - 11;
    v10 = *((_WORD *)v2 - 20);
    v41 = v10;
    Resource = **(PERESOURCE **)(CompartmentUnderLock + 32);
    v11 = Resource;
    KeEnterCriticalRegion();
    ExAcquireResourceSharedLite(v11, 1u);
    v12 = __ROR2__(v10, 8);
    memset(LockHandle, 0, 24);
    v13 = *((_QWORD *)&v11[2].OwnerTable + ((unsigned __int64)v12 >> 8));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v13, (PKLOCK_QUEUE_HANDLE)LockHandle);
    while ( *(_DWORD *)(v13 + 8) )
      ;
    v14 = *(_QWORD *)(v13 + 24) + 32LL * (unsigned __int8)v12;
    v15 = (__int64 *)(v14 + 16);
    v16 = (__int64 *)(v14 + 16);
    if ( !*(_QWORD *)(v14 + 16) )
      goto LABEL_48;
    while ( 1 )
    {
      v17 = *v16;
      v18 = v16;
      v16 = (__int64 *)(*v16 & 0xFFFFFFFFFFFFFFFCuLL);
      if ( v16 == v9 )
        break;
      if ( !*v16 )
        goto LABEL_48;
    }
    if ( !v17 )
    {
LABEL_48:
      KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)LockHandle);
      v22 = Resource;
      goto LABEL_49;
    }
    v19 = 0;
    if ( (*(_DWORD *)v14 & 2) != 0 )
    {
      v40 = v17 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( *(_BYTE *)(v40 + 52) )
      {
        *(_BYTE *)(v40 + 52) = 0;
        RtlRemoveEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v14 + 24), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v40 + 24), 0LL);
        v15 = (__int64 *)(v14 + 16);
      }
    }
    v20 = (__int64 *)(*v18 & 0xFFFFFFFFFFFFFFFCuLL);
    v21 = *v20;
    *v18 = *v20;
    if ( v21 && (v21 & 3) == 0 )
      *(_QWORD *)((v21 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v18;
    v22 = Resource;
    for ( i = Resource[1].SharedWaiters; ; i = *(_WORD **)i )
    {
      if ( !i )
        goto LABEL_18;
      if ( v12 <= i[4] )
        break;
      if ( v12 <= i[5] )
        goto LABEL_19;
    }
    if ( v12 < i[4] )
LABEL_18:
      i = 0LL;
LABEL_19:
    v24 = *v15;
    for ( j = *v15; ; j = *(_QWORD *)(j & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( !j )
      {
        if ( !i )
          RtlClearBit((PRTL_BITMAP)&Resource[2], v12);
        if ( (*(_DWORD *)v14 & 2) != 0 )
          CleanupAssignmentPerProcEndpointTable(v14);
        if ( PortTrackerEnabled )
        {
          if ( *(_DWORD *)v14 < 0x20u )
          {
            v19 = 1;
          }
          else if ( *(_QWORD *)(v14 + 8) )
          {
            v19 = 1;
          }
          else
          {
            *(_QWORD *)(v14 + 8) = *(v2 - 10);
          }
        }
        if ( (*(_WORD *)(v13 + 16))-- == 1 )
          DereferenceAssignmentArray(v13);
LABEL_28:
        KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)LockHandle);
        ExReleaseResourceLite(v22);
        KeLeaveCriticalRegion();
        if ( !v19 )
          goto LABEL_30;
        goto LABEL_29;
      }
      if ( (j & 3) != 0 )
        break;
    }
    if ( !PortTrackerEnabled )
      goto LABEL_28;
    if ( *(_DWORD *)v14 < 0x20u )
      goto LABEL_65;
    v39 = 0;
    if ( v24 )
    {
      do
      {
        v39 += (v24 & 3) != 0;
        v24 = *(_QWORD *)(v24 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      while ( v24 );
      if ( v39 )
      {
LABEL_65:
        KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)LockHandle);
        ExReleaseResourceLite(v22);
        KeLeaveCriticalRegion();
LABEL_29:
        PtClientReleasePortRange(*(v2 - 10));
        goto LABEL_30;
      }
    }
    *(_QWORD *)(v14 + 8) = *(v2 - 10);
    KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)LockHandle);
LABEL_49:
    ExReleaseResourceLite(v22);
    KeLeaveCriticalRegion();
LABEL_30:
    *(v2 - 10) = 0LL;
    if ( LODWORD(v22[1].SystemResourcesList.Flink) == 17 && v41 == -27631 )
      UdpOffloadEnableUroForIpsec();
    v3 = (__int64)v43;
    UdpCheckAndDeplumbWakePattern(v43);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(v2 - 12) + 128LL)
                                                    + (((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7) | 0x28)));
LABEL_34:
    v27 = (unsigned int *)*(v2 - 16);
    if ( v27 )
    {
      v28 = *v27;
      v29 = UdpCompartmentSet;
      LODWORD(Resource) = 0;
      if ( v28 == 1 )
      {
        v30 = UdpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(UdpCompartmentSet);
        v30 = InetGetCompartmentUnderLock(v29, v28, 0LL);
        RtlReleaseScalableReadLock(v29, (unsigned int)Resource, 0LL);
      }
      v31 = *(struct _ERESOURCE ***)(v30 + 32);
      v32 = 5;
      memset(LockHandle, 0, sizeof(LockHandle));
      LODWORD(Resource) = 5;
      v33 = *v31;
      v45 = 0LL;
      do
      {
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(v33, 1u);
        if ( PortTrackerEnabled )
        {
          v34 = DeleteExclusionsByKey((__int64)v33, v3, (__int64)LockHandle, 5u, &Resource);
          v32 = (unsigned int)Resource;
        }
        else
        {
          v34 = DeleteExclusionsByKey((__int64)v33, v3, 0LL, 0, 0LL);
        }
        v35 = v34;
        ExReleaseResourceLite(v33);
        KeLeaveCriticalRegion();
        if ( PortTrackerEnabled )
        {
          for ( k = 0LL; (unsigned int)k < v32; *v38 = 0LL )
          {
            v38 = &LockHandle[8 * k];
            PtClientReleasePortRange(*v38);
            k = (unsigned int)(k + 1);
          }
        }
      }
      while ( v35 == 261 );
    }
    result = UdpDereferenceEndpoint(v3);
  }
  while ( a1 );
  return result;
}
