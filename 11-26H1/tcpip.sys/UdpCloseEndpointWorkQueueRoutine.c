/*
 * XREFs of UdpCloseEndpointWorkQueueRoutine
 * Callers:
 *     UdpCloseEndpoint
 * Callees:
 *     __security_check_cookie
 *     CleanupAssignmentPerProcEndpointTable
 *     DeleteExclusionsByKey
 *     DereferenceAssignmentArray
 *     InetGetCompartmentUnderLock
 *     PtClientReleasePortRange
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 *     UdpCheckAndDeplumbWakePattern
 *     UdpDereferenceEndpoint
 *     UdpOffloadEnableUroForIpsec
 */

void __fastcall UdpCloseEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // r15
  __int64 v3; // r12
  _QWORD *v4; // rsi
  int *v5; // rax
  PKSPIN_LOCK v6; // rbx
  int v7; // edi
  volatile signed __int32 *CompartmentUnderLock; // rdi
  PERESOURCE *v9; // rax
  __int64 *v10; // rsi
  __int16 v11; // bx
  _ERESOURCE *v12; // r14
  unsigned __int16 v13; // bx
  __int64 v14; // r14
  __int64 v15; // r12
  __int64 *v16; // r8
  __int64 *v17; // rax
  __int64 v18; // rdx
  __int64 *v19; // rdi
  char v20; // si
  __int64 *v21; // rax
  __int64 v22; // rcx
  PERESOURCE v23; // rdi
  _WORD *i; // rax
  __int64 v25; // rdx
  __int64 j; // rcx
  int *v28; // rax
  int v29; // edi
  PKSPIN_LOCK v30; // rbx
  volatile signed __int32 *v31; // rdi
  _ERESOURCE **v32; // rax
  unsigned int v33; // r14d
  _ERESOURCE *v34; // rdi
  int v35; // eax
  int v36; // esi
  __int64 k; // r15
  __int64 *v38; // rbx
  int v39; // eax
  unsigned __int64 v40; // rdx
  KIRQL v41[8]; // [rsp+30h] [rbp-39h] BYREF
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
    {
      goto LABEL_34;
    }
    v5 = (int *)*(v2 - 16);
    v6 = UdpCompartmentSet;
    v41[0] = 0;
    LODWORD(Resource) = 0;
    v7 = *v5;
    if ( *v5 == 1 )
    {
      CompartmentUnderLock = (volatile signed __int32 *)UdpCompartmentSet[41];
    }
    else
    {
      RtlAcquireScalableReadLock(UdpCompartmentSet, (unsigned int *)&Resource, v41);
      CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v6, v7, 0);
      RtlReleaseScalableReadLock((__int64)v6, (unsigned int)Resource, v41[0]);
    }
    v9 = (PERESOURCE *)*((_QWORD *)CompartmentUnderLock + 4);
    v10 = v4 - 11;
    *(_WORD *)v41 = *((_WORD *)v2 - 20);
    v11 = *(_WORD *)v41;
    Resource = *v9;
    v12 = Resource;
    KeEnterCriticalRegion();
    ExAcquireResourceSharedLite(v12, 1u);
    v13 = __ROR2__(v11, 8);
    memset(LockHandle, 0, 24);
    v14 = *((_QWORD *)&v12[2].OwnerTable + ((unsigned __int64)v13 >> 8));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v14, (PKLOCK_QUEUE_HANDLE)LockHandle);
    while ( *(_DWORD *)(v14 + 8) )
    {
      ;
    }
    v15 = *(_QWORD *)(v14 + 24) + 32LL * (unsigned __int8)v13;
    v16 = (__int64 *)(v15 + 16);
    v17 = (__int64 *)(v15 + 16);
    if ( !*(_QWORD *)(v15 + 16) )
    {
      goto LABEL_48;
    }
    while ( 1 )
    {
      v18 = *v17;
      v19 = v17;
      v17 = (__int64 *)(*v17 & 0xFFFFFFFFFFFFFFFCuLL);
      if ( v17 == v10 )
      {
        break;
      }
      if ( !*v17 )
      {
        goto LABEL_48;
      }
    }
    if ( !v18 )
    {
LABEL_48:
      KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)LockHandle);
      v23 = Resource;
      goto LABEL_49;
    }
    v20 = 0;
    if ( (*(_DWORD *)v15 & 2) != 0 )
    {
      v40 = v18 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( *(_BYTE *)(v40 + 52) )
      {
        *(_BYTE *)(v40 + 52) = 0;
        RtlRemoveEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v15 + 24), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v40 + 24), 0LL);
        v16 = (__int64 *)(v15 + 16);
      }
    }
    v21 = (__int64 *)(*v19 & 0xFFFFFFFFFFFFFFFCuLL);
    v22 = *v21;
    *v19 = *v21;
    if ( v22 && (v22 & 3) == 0 )
    {
      *(_QWORD *)((v22 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v19;
    }
    v23 = Resource;
    for ( i = Resource[1].SharedWaiters; ; i = *(_WORD **)i )
    {
      if ( !i )
      {
        goto LABEL_18;
      }
      if ( v13 <= i[4] )
      {
        break;
      }
      if ( v13 <= i[5] )
      {
        goto LABEL_19;
      }
    }
    if ( v13 < i[4] )
    {
LABEL_18:
      i = 0LL;
    }
LABEL_19:
    v25 = *v16;
    for ( j = *v16; ; j = *(_QWORD *)(j & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( !j )
      {
        if ( !i )
        {
          RtlClearBit((PRTL_BITMAP)&Resource[2], v13);
        }
        if ( (*(_DWORD *)v15 & 2) != 0 )
        {
          CleanupAssignmentPerProcEndpointTable(v15);
        }
        if ( PortTrackerEnabled )
        {
          if ( *(_DWORD *)v15 < 0x20u )
          {
            v20 = 1;
          }
          else if ( *(_QWORD *)(v15 + 8) )
          {
            v20 = 1;
          }
          else
          {
            *(_QWORD *)(v15 + 8) = *(v2 - 10);
          }
        }
        if ( (*(_WORD *)(v14 + 16))-- == 1 )
        {
          DereferenceAssignmentArray(v14);
        }
LABEL_28:
        KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)LockHandle);
        ExReleaseResourceLite(v23);
        KeLeaveCriticalRegion();
        if ( !v20 )
        {
          goto LABEL_30;
        }
        goto LABEL_29;
      }
      if ( (j & 3) != 0 )
      {
        break;
      }
    }
    if ( !PortTrackerEnabled )
    {
      goto LABEL_28;
    }
    if ( *(_DWORD *)v15 < 0x20u )
    {
      goto LABEL_65;
    }
    v39 = 0;
    if ( v25 )
    {
      do
      {
        v39 += (v25 & 3) != 0;
        v25 = *(_QWORD *)(v25 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      while ( v25 );
      if ( v39 )
      {
LABEL_65:
        KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)LockHandle);
        ExReleaseResourceLite(v23);
        KeLeaveCriticalRegion();
LABEL_29:
        PtClientReleasePortRange(*(v2 - 10));
        goto LABEL_30;
      }
    }
    *(_QWORD *)(v15 + 8) = *(v2 - 10);
    KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)LockHandle);
LABEL_49:
    ExReleaseResourceLite(v23);
    KeLeaveCriticalRegion();
LABEL_30:
    *(v2 - 10) = 0LL;
    if ( LODWORD(v23[1].SystemResourcesList.Flink) == 17 && *(_WORD *)v41 == 0x9411 )
    {
      UdpOffloadEnableUroForIpsec();
    }
    v3 = (__int64)v43;
    UdpCheckAndDeplumbWakePattern((__int64)v43);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(v2 - 12) + 128LL)
                                                    + (((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7) | 0x28)));
LABEL_34:
    v28 = (int *)*(v2 - 16);
    if ( v28 )
    {
      v29 = *v28;
      v30 = UdpCompartmentSet;
      v41[0] = 0;
      LODWORD(Resource) = 0;
      if ( v29 == 1 )
      {
        v31 = (volatile signed __int32 *)UdpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(UdpCompartmentSet, (unsigned int *)&Resource, v41);
        v31 = InetGetCompartmentUnderLock((__int64)v30, v29, 0);
        RtlReleaseScalableReadLock((__int64)v30, (unsigned int)Resource, v41[0]);
      }
      v32 = (_ERESOURCE **)*((_QWORD *)v31 + 4);
      v33 = 5;
      memset(LockHandle, 0, sizeof(LockHandle));
      LODWORD(Resource) = 5;
      v34 = *v32;
      v45 = 0LL;
      do
      {
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(v34, 1u);
        if ( PortTrackerEnabled )
        {
          v35 = DeleteExclusionsByKey((RTL_BITMAP *)v34, v3, (__int64)LockHandle, 5u, &Resource);
          v33 = (unsigned int)Resource;
        }
        else
        {
          v35 = DeleteExclusionsByKey((RTL_BITMAP *)v34, v3, 0LL, 0, 0LL);
        }
        v36 = v35;
        ExReleaseResourceLite(v34);
        KeLeaveCriticalRegion();
        if ( PortTrackerEnabled )
        {
          for ( k = 0LL; (unsigned int)k < v33; *v38 = 0LL )
          {
            v38 = (__int64 *)&LockHandle[8 * k];
            PtClientReleasePortRange(*v38);
            k = (unsigned int)(k + 1);
          }
        }
      }
      while ( v36 == 261 );
    }
    UdpDereferenceEndpoint(v3);
  }
  while ( a1 );
}
