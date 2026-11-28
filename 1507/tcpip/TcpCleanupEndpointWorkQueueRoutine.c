/*
 * XREFs of TcpCleanupEndpointWorkQueueRoutine @ 0x1C0059BD0
 * Callers:
 *     TcpContinueCreateAndConnectEx @ 0x1C00306EC (TcpContinueCreateAndConnectEx.c)
 *     TcpSetSockOptEndpoint @ 0x1C003346C (TcpSetSockOptEndpoint.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0035200 (TcpBindEndpointInspectComplete.c)
 *     TcpDereferenceEndpoint @ 0x1C00587F4 (TcpDereferenceEndpoint.c)
 *     TcpTlEndpointCloseEndpoint @ 0x1C0059AE0 (TcpTlEndpointCloseEndpoint.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     AleNotifyEndpointTeardown @ 0x1C005A1E8 (AleNotifyEndpointTeardown.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C005AF38 (TcpCheckAndDeplumbWakePattern.c)
 *     _InetDereferenceAf @ 0x1C005D888 (_InetDereferenceAf.c)
 *     DeleteExclusion @ 0x1C0077E98 (DeleteExclusion.c)
 *     IsPortInExclusion @ 0x1C007BA40 (IsPortInExclusion.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C0099280 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     IsEnumerationPlaceHolder @ 0x1C00A1730 (IsEnumerationPlaceHolder.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00AB278 (EQoSDereferenceQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00AB4F0 (EQoSDereferenceQoSFlow.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     EtwEx_tidActivityInfo @ 0x1C011C50C (EtwEx_tidActivityInfo.c)
 *     Template_phqp @ 0x1C01209E0 (Template_phqp.c)
 *     InetDereferenceTransport @ 0x1C012BAB8 (InetDereferenceTransport.c)
 *     InetCleanupAf @ 0x1C018CD54 (InetCleanupAf.c)
 *     ComputeHashKey @ 0x1C018D5B8 (ComputeHashKey.c)
 */

PSLIST_ENTRY __fastcall TcpCleanupEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rsi
  __int64 v4; // rdi
  __int64 v5; // rcx
  struct _ERESOURCE *v6; // rdi
  PVOID *p_ExclusiveWaiters; // rbx
  void (__fastcall *v8)(_QWORD, _QWORD); // rax
  __int64 v9; // rbx
  _QWORD *v10; // rdi
  signed __int32 v11; // ecx
  char v12; // r9
  signed __int32 v13; // edx
  signed __int32 v14; // ecx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  void *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  _QWORD *v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rbx
  __int64 v24; // rax
  __int64 v25; // rbx
  PSLIST_ENTRY result; // rax
  PERESOURCE v27; // r13
  __int64 v28; // rdi
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r14
  _QWORD *v32; // rbx
  _QWORD *v33; // rax
  __int64 *v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rcx
  bool v37; // zf
  int v38; // ecx
  __int64 v39; // rdx
  char v40; // r9
  signed __int32 v41; // edx
  signed __int32 v42; // ecx
  __int64 v43; // rbx
  __int64 v44; // rax
  _QWORD *v45; // rdx
  unsigned __int64 v46; // r15
  unsigned int v47; // eax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v48; // rax
  _RTL_BITMAP *v49; // rcx
  __int64 v50; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v51; // rcx
  int v52; // ecx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rax
  void (__fastcall *v58)(__int64); // rax
  char v59; // [rsp+28h] [rbp-A9h]
  volatile signed __int32 *v60; // [rsp+50h] [rbp-81h]
  volatile signed __int32 *v61; // [rsp+50h] [rbp-81h]
  volatile signed __int32 *v62; // [rsp+50h] [rbp-81h]
  unsigned __int16 v63; // [rsp+58h] [rbp-79h]
  _QWORD *v64; // [rsp+60h] [rbp-71h]
  __int64 v65; // [rsp+68h] [rbp-69h]
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v66; // [rsp+70h] [rbp-61h]
  _QWORD v67[3]; // [rsp+78h] [rbp-59h] BYREF
  _QWORD v68[6]; // [rsp+90h] [rbp-41h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-11h] BYREF
  _QWORD v70[2]; // [rsp+D8h] [rbp+7h] BYREF
  _QWORD v71[2]; // [rsp+E8h] [rbp+17h] BYREF

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = v2 - 15;
    v64 = a1;
    if ( (*((_DWORD *)v3 + 3) & 3) == 1 )
    {
      _InterlockedDecrement(&TcpBoundEndpointCount);
      v27 = TcpPortPool;
      v65 = v3[11];
      v63 = __ROR2__(*((_WORD *)v3 + 53), 8);
      v28 = *((_QWORD *)&TcpPortPool[2].ActiveCount + HIBYTE(v63));
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite(v27, 1u);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v28, &LockHandle);
      while ( *(_DWORD *)(v28 + 8) )
        ;
      v31 = *(_QWORD *)(v28 + 24) + 24LL * (unsigned __int8)v63;
      v32 = (_QWORD *)(v31 + 8);
      if ( *(_QWORD *)(v31 + 8) )
      {
        do
        {
          v33 = (_QWORD *)(*v32 & 0xFFFFFFFFFFFFFFFCuLL);
          if ( v33 == v3 + 14 )
            break;
          v32 = (_QWORD *)(*v32 & 0xFFFFFFFFFFFFFFFCuLL);
        }
        while ( *v33 );
        if ( *v32 )
        {
          if ( (*(_DWORD *)v31 & 0x10) != 0 )
          {
            v46 = *v32 & 0xFFFFFFFFFFFFFFFCuLL;
            v47 = ComputeHashKey(
                    *(unsigned __int16 *)(v46 + 10),
                    *(unsigned __int16 *)(v46 + 12),
                    *(_QWORD *)(v46 + 16));
            v48 = RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v31 + 16), v47, 0LL);
            v66 = v48;
            if ( v48 )
            {
              if ( v48[-1].Signature == v46 )
              {
                RtlRemoveEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v31 + 16), v48, 0LL);
                ExFreePoolWithTag(&v66[-1].Signature, 0);
              }
            }
          }
          v34 = (__int64 *)(*v32 & 0xFFFFFFFFFFFFFFFCuLL);
          v35 = *v34;
          *v32 = *v34;
          if ( v35 && (v35 & 3) == 0 )
            *(_QWORD *)((v35 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v32;
          if ( v65 && (*(_DWORD *)v31 & 8) != 0 )
          {
            v49 = *(_RTL_BITMAP **)(v65 + 40);
            if ( v49 )
              RtlClearBit(v49, v63);
            LOBYTE(v29) = 1;
          }
          else
          {
            v29 = 0LL;
          }
          v36 = *(_QWORD *)(v31 + 8);
          if ( v36 )
          {
            while ( (unsigned __int8)IsEnumerationPlaceHolder(v36, v29, v30) )
            {
              v36 = *(_QWORD *)(v50 & 0xFFFFFFFFFFFFFFFCuLL);
              if ( !v36 )
                goto LABEL_67;
            }
          }
          else
          {
LABEL_67:
            if ( (*(_DWORD *)v31 & 6) != 0 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(IsPortInExclusion(v27, v63) + 24));
              *(_DWORD *)v31 &= 0xFFFFFFF9;
            }
            else if ( (_BYTE)v29 )
            {
              *(_DWORD *)v31 &= ~8u;
            }
            else
            {
              RtlClearBit((PRTL_BITMAP)&v27[2].SystemResourcesList.Blink, v63);
            }
            if ( (*(_DWORD *)v31 & 0x10) != 0 )
            {
              v51 = *(_RTL_DYNAMIC_HASH_TABLE **)(v31 + 16);
              *(_DWORD *)v31 &= ~0x10u;
              if ( v51 )
              {
                RtlDeleteHashTable(v51);
                *(_QWORD *)(v31 + 16) = 0LL;
              }
            }
            v37 = (*(_WORD *)(v28 + 16))-- == 1;
            if ( v37 && _InterlockedExchangeAdd((volatile signed __int32 *)(v28 + 20), 0xFFFFFFFF) == 1 )
            {
              ExFreePoolWithTag(*(PVOID *)(v28 + 24), 0);
              *(_QWORD *)(v28 + 24) = 0LL;
            }
          }
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      ExReleaseResourceLite(v27);
      KeLeaveCriticalRegion();
      v39 = v3[11];
      if ( v39 )
        TcpCheckAndDeplumbWakePattern(v3[3], v39, *((unsigned __int16 *)v3 + 53), (_DWORD)v3 + 264, (__int64)(v3 + 18));
      if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x8000) != 0 )
      {
        v71[1] = 0LL;
        v59 = __ROR2__(*((_WORD *)v3 + 53), 8);
        v71[0] = v3;
        Template_phqp(v38, (unsigned int)&TCP_RELEASE_PORT, (unsigned int)v71, (_DWORD)v3, v59, 0, 0);
      }
      a1 = v64;
    }
    v4 = v3[11];
    if ( v4 )
    {
      v43 = v3[12];
      memset(&v68[1], 0, 0x28uLL);
      v68[0] = *(_QWORD *)(v43 + 40);
      v44 = *(_QWORD *)(v43 + 48);
      v68[3] = v4;
      (*(void (__fastcall **)(_QWORD *))(v44 + 184))(v68);
    }
    v5 = v3[12];
    if ( v5 != v3[3] )
      InetDereferenceAf(v5);
    v6 = TcpPortPool;
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(v6, 1u);
    p_ExclusiveWaiters = &v6[1].ExclusiveWaiters;
    while ( *p_ExclusiveWaiters )
    {
      if ( v3 == *((_QWORD **)*p_ExclusiveWaiters + 4) )
      {
        v45 = *p_ExclusiveWaiters;
        *p_ExclusiveWaiters = *(PVOID *)*p_ExclusiveWaiters;
        DeleteExclusion(v6, v45);
      }
      else
      {
        p_ExclusiveWaiters = (PVOID *)*p_ExclusiveWaiters;
      }
    }
    ExReleaseResourceLite(v6);
    KeLeaveCriticalRegion();
    v8 = (void (__fastcall *)(_QWORD, _QWORD))v3[16];
    if ( v8 )
      v8(v3[17], 0LL);
    v9 = v3[9];
    if ( v9 )
    {
      v10 = *(_QWORD **)(v9 + 616);
      if ( !v10 )
        goto LABEL_11;
      if ( *v10 )
        EQoSDereferenceQoSFlow(*v10);
      v52 = *(_DWORD *)(v9 + 608);
      if ( (*(_BYTE *)(v9 + 608) & 1) != 0 )
      {
        v53 = v10[1];
        if ( v53 )
          EQoSDereferenceQoSProfile(v53);
        v54 = v10[2];
        if ( !v54 )
          goto LABEL_118;
      }
      else
      {
        if ( (v52 & 2) == 0 || (v52 & 0x20) != 0 )
          goto LABEL_118;
        v55 = v10[1];
        if ( v55 )
          EQoSDereferenceQoSProfile(v55);
        v54 = v10[2];
        if ( !v54 )
          goto LABEL_118;
      }
      EQoSDereferenceQoSFlow(v54);
LABEL_118:
      ExFreePoolWithTag(v10, 0x65535145u);
      *(_QWORD *)(v9 + 616) = 0LL;
LABEL_11:
      WfpStreamEndpointCleanupBegin(v9);
      if ( (*(_DWORD *)(v9 + 36) & 4) != 0 )
        AleNotifyEndpointTeardown(v9, 2LL);
      if ( (*(_DWORD *)(v9 + 36) & 8) != 0 )
        AleNotifyEndpointTeardown(v9, 23LL);
      v60 = (volatile signed __int32 *)(v9 + 104);
      while ( 1 )
      {
        v11 = *v60;
        if ( (*v60 & 1) == 0 )
          break;
        if ( v11 == _InterlockedCompareExchange(v60, v11 & 0xFFFFFFFE, v11) )
        {
          if ( (v11 & 0xFFFFFFFC) == 0 && (v11 & 2) != 1 )
            (*(void (__fastcall **)(_QWORD))(v9 + 120))(*(_QWORD *)(v9 + 112));
          break;
        }
      }
      if ( *(_QWORD *)(v9 + 496) )
      {
        v62 = (volatile signed __int32 *)(v9 + 104);
        v40 = *(_BYTE *)(v9 + 108);
        do
        {
          v42 = *v62 & 3 | (4 * ((unsigned __int32)*v62 >> 2) - 4);
          if ( v40 && ((4 * ((unsigned __int32)*v62 >> 2) - 4) & 0xFFFFFFFC) == 0 )
            v42 |= 2u;
          v41 = *v62;
        }
        while ( v41 != _InterlockedCompareExchange(v62, v42, v41) );
        if ( (v42 & 0xFFFFFFFC) == 0 && (v42 & 3) != 1 )
          (*(void (__fastcall **)(_QWORD))(v9 + 120))(*(_QWORD *)(v9 + 112));
      }
      if ( *(_DWORD *)(v9 + 24) == 6 )
      {
        if ( (*(_DWORD *)(v9 + 32) & 0x410) == 0x400 )
        {
          KfdAleNotifyFlowDeletion(v9 + 48);
          FwppStreamDeleteDpcQueue(v9 + 48);
        }
        if ( *(_DWORD *)(v9 + 24) == 6 && (*(_DWORD *)(v9 + 32) & 0x10) == 0 )
          goto LABEL_25;
      }
      if ( (*(_DWORD *)(v9 + 32) & 0x200) == 0 )
      {
LABEL_25:
        v61 = (volatile signed __int32 *)(v9 + 104);
        v12 = *(_BYTE *)(v9 + 108);
        do
        {
          v14 = *v61 & 3 | (4 * ((unsigned __int32)*v61 >> 2) - 4);
          if ( v12 && ((4 * ((unsigned __int32)*v61 >> 2) - 4) & 0xFFFFFFFC) == 0 )
            v14 |= 2u;
          v13 = *v61;
        }
        while ( v13 != _InterlockedCompareExchange(v61, v14, v13) );
        if ( (v14 & 0xFFFFFFFC) == 0 && (v14 & 3) != 1 )
          (*(void (__fastcall **)(_QWORD))(v9 + 120))(*(_QWORD *)(v9 + 112));
      }
      else if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&endpointCleanupWorkQueue, v9 + 576);
      }
      else
      {
        WfpAlepEndpointCleanupWorkQueueRoutine(v9 + 576);
      }
    }
    v15 = v3[23];
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v3[3] + 48LL) + 296LL))(v15);
    v16 = v3[26];
    if ( v16 )
    {
      v56 = v3[25];
      if ( v56 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(v16 + 48) + 296LL))(v56);
      InetDereferenceAf(v3[26]);
    }
    v17 = v3[6];
    if ( v17 )
      ObDereferenceSecurityDescriptor(v17, 1LL);
    v18 = (void *)v3[5];
    if ( v18 )
      ObfDereferenceObject(v18);
    ObfDereferenceObject((PVOID)v3[4]);
    v19 = v3[10];
    if ( v19 )
    {
      v20 = v3[3];
      v67[2] = 0LL;
      v67[1] = v19;
      v67[0] = *(_QWORD *)(v20 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v20 + 48) + 256LL))(v67);
    }
    v21 = (_QWORD *)v3[3];
    v22 = v21[2];
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v22
                                      + (unsigned int)(*(_DWORD *)(v22 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v22 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v22 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      InetCleanupAf(v21);
    }
    v23 = v3[2];
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 16), 0xFFFFFFFF) == 1 )
    {
      v57 = *(_QWORD *)(v23 + 24);
      if ( v57 )
      {
        v58 = *(void (__fastcall **)(__int64))(v57 + 760);
        if ( v58 )
          v58(v23);
        InetDereferenceTransport(*(_QWORD *)(v23 + 24));
      }
      v21 = *(_QWORD **)(v23 + 48);
      if ( v21 )
        NmrProviderDetachClientComplete(v21);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v70[0] = v3;
      v70[1] = 0LL;
      EtwEx_tidActivityInfo(v21, &ActivityStop, v70);
    }
    v24 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v24 >= *(_DWORD *)TcpEndpointPool )
      v24 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
    v25 = *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v24);
    if ( !*(_BYTE *)(v25 + 112) )
      PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v24));
    ++*(_DWORD *)(v25 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v25) >= *(_WORD *)(v25 + 16) )
    {
      ++*(_DWORD *)(v25 + 32);
      result = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD *, __int64))(v25 + 56))(v3, v25);
    }
    else
    {
      result = ExpInterlockedPushEntrySList((PSLIST_HEADER)v25, (PSLIST_ENTRY)v3);
    }
  }
  while ( a1 );
  return result;
}
