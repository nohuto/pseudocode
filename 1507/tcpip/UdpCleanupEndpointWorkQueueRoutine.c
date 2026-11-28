/*
 * XREFs of UdpCleanupEndpointWorkQueueRoutine @ 0x1C0059120
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0029600 (UdpReceiveDatagrams.c)
 *     UdpSetSockOptEndpoint @ 0x1C003183C (UdpSetSockOptEndpoint.c)
 *     UdpIoControlEndpoint @ 0x1C0032884 (UdpIoControlEndpoint.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00363C0 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpDereferenceEndpoint @ 0x1C00590EC (UdpDereferenceEndpoint.c)
 *     UdpSendMessages @ 0x1C005C290 (UdpSendMessages.c)
 *     UdpSendMessagesDatagramsComplete @ 0x1C0063570 (UdpSendMessagesDatagramsComplete.c)
 *     UdpTlProviderMessage @ 0x1C00745F0 (UdpTlProviderMessage.c)
 *     UdpEnumerateEndpoints @ 0x1C007657C (UdpEnumerateEndpoints.c)
 *     UdpSetDestinationEndpoint @ 0x1C00929FC (UdpSetDestinationEndpoint.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0003780 (WfpAcquireFastWriteLock.c)
 *     AleNotifyEndpointTeardown @ 0x1C005A1E8 (AleNotifyEndpointTeardown.c)
 *     WfpAleDecrementWaitRef @ 0x1C005D67C (WfpAleDecrementWaitRef.c)
 *     _InetDereferenceAf @ 0x1C005D888 (_InetDereferenceAf.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     DeleteExclusion @ 0x1C0077E98 (DeleteExclusion.c)
 *     IsPortInExclusion @ 0x1C007BA40 (IsPortInExclusion.c)
 *     IsEnumerationPlaceHolder @ 0x1C00A1730 (IsEnumerationPlaceHolder.c)
 *     InetSetInterfacePropertyAf @ 0x1C00A52A4 (InetSetInterfacePropertyAf.c)
 *     EQoSCleanupQoSProfile @ 0x1C00AA674 (EQoSCleanupQoSProfile.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00AB278 (EQoSDereferenceQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00AB4F0 (EQoSDereferenceQoSFlow.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     EtwEx_tidActivityInfo @ 0x1C011C50C (EtwEx_tidActivityInfo.c)
 *     InetDereferenceTransport @ 0x1C012BAB8 (InetDereferenceTransport.c)
 *     WfpAlepReleasePeerInformation @ 0x1C0149550 (WfpAlepReleasePeerInformation.c)
 *     InetCleanupAf @ 0x1C018CD54 (InetCleanupAf.c)
 *     ComputeHashKey @ 0x1C018D5B8 (ComputeHashKey.c)
 */

_QWORD *__fastcall UdpCleanupEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx
  _QWORD *v3; // rsi
  struct _ERESOURCE *v4; // rbx
  PVOID *p_ExclusiveWaiters; // rdi
  __int64 v6; // rdx
  void (__fastcall *v7)(_QWORD, _QWORD); // rax
  __int64 v8; // rbx
  _QWORD *v9; // r14
  signed __int32 v10; // ecx
  volatile signed __int32 *v11; // r13
  volatile signed __int32 *v12; // rdi
  volatile signed __int32 **v13; // r14
  bool v14; // bl
  __int64 v15; // rcx
  __int64 v16; // rbx
  char v17; // bl
  _DWORD **v18; // rax
  volatile signed __int32 *v19; // rbx
  char v20; // r9
  signed __int32 v21; // edx
  signed __int32 v22; // ecx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  void *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  _QWORD *v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rbx
  __int64 v32; // rbx
  PERESOURCE v33; // r13
  __int64 v34; // rdi
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // r14
  _QWORD *v38; // rbx
  _QWORD *v39; // rax
  __int64 *v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rcx
  bool v43; // zf
  __int64 v44; // rdi
  __int64 v45; // rbx
  __int64 v46; // rax
  __int64 v47; // rcx
  char v48; // r9
  signed __int32 v49; // edx
  signed __int32 v50; // ecx
  volatile signed __int32 *v51; // r15
  volatile signed __int32 *v52; // rax
  char v53; // r9
  signed __int32 v54; // edx
  signed __int32 v55; // ecx
  signed __int32 v56; // ecx
  volatile signed __int32 *v57; // rax
  char v58; // r9
  signed __int32 v59; // edx
  signed __int32 v60; // ecx
  int v61; // ecx
  __int64 v62; // rcx
  __int64 v63; // rdx
  int v64; // eax
  __int64 v65; // rcx
  __int64 v66; // rax
  __int64 v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // r8
  __int64 v71; // rcx
  unsigned __int64 v72; // r15
  unsigned int v73; // eax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v74; // rax
  ULONG_PTR *p_Signature; // r13
  _RTL_DYNAMIC_HASH_TABLE *v76; // rcx
  __int64 v77; // rax
  __int64 v78; // rbx
  __int64 v79; // rcx
  _QWORD *v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // rcx
  void *v83; // rdi
  __int64 *v84; // rax
  __int64 v85; // rcx
  _SLIST_ENTRY *v86; // rcx
  __int64 v87; // rax
  void (__fastcall *v88)(__int64); // rax
  volatile signed __int32 *v89; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *v90; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v91; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *v92; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *v93; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *v94; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *v95; // [rsp+40h] [rbp-C0h]
  struct _LOCK_STATE_EX v96; // [rsp+48h] [rbp-B8h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+4Ch] [rbp-B4h] BYREF
  PERESOURCE v98; // [rsp+50h] [rbp-B0h]
  __int64 v99; // [rsp+58h] [rbp-A8h]
  _QWORD *v100; // [rsp+60h] [rbp-A0h]
  __int64 v101; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v102[3]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v103[2]; // [rsp+88h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v105; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v106[7]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v107[8]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v108[2]; // [rsp+140h] [rbp+40h] BYREF
  _DWORD v109[56]; // [rsp+150h] [rbp+50h] BYREF

  result = a1;
  do
  {
    v2 = result[12];
    v3 = result - 20;
    v100 = (_QWORD *)*result;
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v3[33] + 48LL) + 160LL))(v2);
    if ( v3[30] )
    {
      v66 = v3[33];
      v103[0] = v3[30];
      v103[1] = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v66 + 48) + 80LL))(v103);
      v67 = v3[33];
      if ( v67 != v3[13] )
        InetDereferenceAf(v67);
    }
    if ( (*((_DWORD *)v3 + 5) & 1) != 0 )
    {
      v33 = UdpPortPool;
      v91 = __ROR2__(*((_WORD *)v3 + 60), 8);
      v98 = UdpPortPool;
      v34 = *((_QWORD *)&UdpPortPool[2].ActiveCount + HIBYTE(v91));
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite(v33, 1u);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v34, &LockHandle);
      while ( *(_DWORD *)(v34 + 8) )
        ;
      v37 = *(_QWORD *)(v34 + 24) + 24LL * (unsigned __int8)v91;
      v38 = (_QWORD *)(v37 + 8);
      if ( *(_QWORD *)(v37 + 8) )
      {
        do
        {
          v39 = (_QWORD *)(*v38 & 0xFFFFFFFFFFFFFFFCuLL);
          if ( v39 == v3 + 14 )
            break;
          v38 = (_QWORD *)(*v38 & 0xFFFFFFFFFFFFFFFCuLL);
        }
        while ( *v39 );
        if ( *v38 )
        {
          if ( (*(_DWORD *)v37 & 0x10) != 0 )
          {
            v72 = *v38 & 0xFFFFFFFFFFFFFFFCuLL;
            v73 = ComputeHashKey(
                    *(unsigned __int16 *)(v72 + 10),
                    *(unsigned __int16 *)(v72 + 12),
                    *(_QWORD *)(v72 + 16));
            v74 = RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v37 + 16), v73, 0LL);
            if ( v74 )
            {
              p_Signature = &v74[-1].Signature;
              if ( v74[-1].Signature == v72 )
              {
                RtlRemoveEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v37 + 16), v74, 0LL);
                ExFreePoolWithTag(p_Signature, 0);
              }
              v33 = v98;
            }
          }
          v40 = (__int64 *)(*v38 & 0xFFFFFFFFFFFFFFFCuLL);
          v41 = *v40;
          *v38 = *v40;
          if ( v41 && (v41 & 3) == 0 )
            *(_QWORD *)((v41 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v38;
          v42 = *(_QWORD *)(v37 + 8);
          if ( v42 )
          {
            while ( (unsigned __int8)IsEnumerationPlaceHolder(v42, v35, v36) )
            {
              v42 = *(_QWORD *)(v71 & 0xFFFFFFFFFFFFFFFCuLL);
              if ( !v42 )
                goto LABEL_74;
            }
          }
          else
          {
LABEL_74:
            if ( (*(_DWORD *)v37 & 6) != 0 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(IsPortInExclusion(v33, v91) + 24));
              *(_DWORD *)v37 &= 0xFFFFFFF9;
            }
            else
            {
              RtlClearBit((PRTL_BITMAP)&v33[2].SystemResourcesList.Blink, v91);
            }
            if ( (*(_DWORD *)v37 & 0x10) != 0 )
            {
              v76 = *(_RTL_DYNAMIC_HASH_TABLE **)(v37 + 16);
              *(_DWORD *)v37 &= ~0x10u;
              if ( v76 )
              {
                RtlDeleteHashTable(v76);
                *(_QWORD *)(v37 + 16) = 0LL;
              }
            }
            v43 = (*(_WORD *)(v34 + 16))-- == 1;
            if ( v43 && _InterlockedExchangeAdd((volatile signed __int32 *)(v34 + 20), 0xFFFFFFFF) == 1 )
            {
              ExFreePoolWithTag(*(PVOID *)(v34 + 24), 0);
              *(_QWORD *)(v34 + 24) = 0LL;
            }
          }
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      ExReleaseResourceLite(v33);
      KeLeaveCriticalRegion();
      if ( (*((_DWORD *)v3 + 5) & 0x40000) != 0 )
      {
        RtlClearBit(UdpWakePortRecord, (unsigned __int16)__ROR2__(*((_WORD *)v3 + 60), 8));
        v77 = v3[12];
        LOWORD(v109[0]) = 0;
        v78 = *(_QWORD *)(v77 + 8);
        memset(&v109[1], 0, 0xD4uLL);
        v79 = v3[4];
        v109[52] = *((_DWORD *)v3 + 77);
        InetSetInterfacePropertyAf(v79, v78, 0, 19, 0, (__int64)v109, 216);
        *((_DWORD *)v3 + 5) &= ~0x20000u;
      }
      _InterlockedDecrement((volatile signed __int32 *)(32LL * HIDWORD(KeGetPcr()[1].LockArray)
                                                      + *(_QWORD *)(v3[13] + 128LL)
                                                      + 24));
      v44 = v3[12];
      if ( v44 )
      {
        v45 = v3[13];
        memset(&v106[1], 0, 0x28uLL);
        v106[0] = *(_QWORD *)(v45 + 40);
        v46 = *(_QWORD *)(v45 + 48);
        v106[3] = v44;
        (*(void (__fastcall **)(_QWORD *))(v46 + 184))(v106);
      }
      v47 = v3[13];
      if ( v47 != v3[4] )
        InetDereferenceAf(v47);
    }
    v4 = UdpPortPool;
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(v4, 1u);
    p_ExclusiveWaiters = &v4[1].ExclusiveWaiters;
    while ( *p_ExclusiveWaiters )
    {
      if ( v3 == *((_QWORD **)*p_ExclusiveWaiters + 4) )
      {
        v80 = *p_ExclusiveWaiters;
        *p_ExclusiveWaiters = *(PVOID *)*p_ExclusiveWaiters;
        DeleteExclusion(v4, v80);
      }
      else
      {
        p_ExclusiveWaiters = (PVOID *)*p_ExclusiveWaiters;
      }
    }
    ExReleaseResourceLite(v4);
    KeLeaveCriticalRegion();
    v7 = (void (__fastcall *)(_QWORD, _QWORD))v3[21];
    if ( v7 )
      v7(v3[22], 0LL);
    v8 = v3[8];
    if ( v8 )
    {
      v9 = *(_QWORD **)(v8 + 616);
      if ( v9 )
      {
        if ( *v9 )
          EQoSDereferenceQoSFlow(*v9);
        v61 = *(_DWORD *)(v8 + 608);
        if ( (*(_BYTE *)(v8 + 608) & 1) != 0 )
        {
          v81 = v9[1];
          if ( v81 )
            EQoSDereferenceQoSProfile(v81);
          v82 = v9[2];
          if ( v82 )
            EQoSDereferenceQoSFlow(v82);
        }
        else if ( (v61 & 2) != 0 && (v61 & 0x20) == 0 )
        {
          v62 = v9[1];
          if ( v62 && _InterlockedExchangeAdd((volatile signed __int32 *)(v62 + 32), 0xFFFFFFFE) == 3 )
            EQoSCleanupQoSProfile(v62, v6);
          v63 = v9[2];
          if ( v63 )
          {
            while ( 1 )
            {
              v64 = dword_1C01C3280;
              if ( (dword_1C01C3280 & 1) != 0 )
                break;
              if ( v64 == _InterlockedCompareExchange(&dword_1C01C3280, dword_1C01C3280 + 2, dword_1C01C3280) )
              {
                v65 = *(_QWORD *)(qword_1C01C3278 + 8);
                v101 = v63;
                (*(void (__fastcall **)(__int64 *))(v65 + 48))(&v101);
                if ( _InterlockedExchangeAdd(&dword_1C01C3280, 0xFFFFFFFE) == 3 )
                {
                  v83 = *(void **)(qword_1C01C3278 + 24);
                  *(_QWORD *)(qword_1C01C3278 + 24) = 0LL;
                  RtlAcquireWriteLock(&qword_1C01C3288, &v105);
                  qword_1C01C3278 = 0LL;
                  KeReleaseInStackQueuedSpinLock(&v105);
                  NmrClientDetachProviderComplete(v83);
                }
                break;
              }
            }
          }
        }
        ExFreePoolWithTag(v9, 0x65535145u);
        *(_QWORD *)(v8 + 616) = 0LL;
      }
      WfpStreamEndpointCleanupBegin(v8);
      if ( (*(_DWORD *)(v8 + 36) & 4) != 0 )
        AleNotifyEndpointTeardown(v8, 2LL);
      if ( (*(_DWORD *)(v8 + 36) & 8) != 0 )
        AleNotifyEndpointTeardown(v8, 23LL);
      v89 = (volatile signed __int32 *)(v8 + 104);
      while ( 1 )
      {
        v10 = *v89;
        if ( (*v89 & 1) == 0 )
          break;
        if ( v10 == _InterlockedCompareExchange(v89, v10 & 0xFFFFFFFE, v10) )
        {
          if ( (v10 & 0xFFFFFFFC) == 0 && (v10 & 2) != 1 )
            (*(void (__fastcall **)(_QWORD))(v8 + 120))(*(_QWORD *)(v8 + 112));
          break;
        }
      }
      if ( *(_QWORD *)(v8 + 496) )
      {
        v92 = (volatile signed __int32 *)(v8 + 104);
        v48 = *(_BYTE *)(v8 + 108);
        do
        {
          v50 = *v92 & 3 | (4 * ((unsigned __int32)*v92 >> 2) - 4);
          if ( v48 && ((4 * ((unsigned __int32)*v92 >> 2) - 4) & 0xFFFFFFFC) == 0 )
            v50 |= 2u;
          v49 = *v92;
        }
        while ( v49 != _InterlockedCompareExchange(v92, v50, v49) );
        if ( (v50 & 0xFFFFFFFC) == 0 && (v50 & 3) != 1 )
          (*(void (__fastcall **)(_QWORD))(v8 + 120))(*(_QWORD *)(v8 + 112));
      }
      if ( *(_DWORD *)(v8 + 24) == 6 )
      {
        if ( (*(_DWORD *)(v8 + 32) & 0x410) == 0x400 )
        {
          KfdAleNotifyFlowDeletion(v8 + 48);
          FwppStreamDeleteDpcQueue(v8 + 48);
        }
        if ( *(_DWORD *)(v8 + 24) == 6 && (*(_DWORD *)(v8 + 32) & 0x10) == 0 )
          goto LABEL_166;
      }
      if ( (*(_DWORD *)(v8 + 32) & 0x200) == 0 )
      {
LABEL_166:
        WfpAleDecrementWaitRef(v8 + 104);
      }
      else if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&endpointCleanupWorkQueue, v8 + 576);
      }
      else
      {
        v11 = (volatile signed __int32 *)(v8 + 576);
        HIDWORD(v99) = 0;
        do
        {
          v12 = v11;
          v11 = *(volatile signed __int32 **)v11;
          if ( (*(v12 - 136) & 0x40) != 0 )
            _InterlockedAnd(v12 - 136, 0xFFFFFFBF);
          if ( (*((_DWORD *)v12 - 136) & 0x80u) != 0 )
            _InterlockedAnd(v12 - 136, 0xFFFFFF7F);
          if ( (*(v12 - 135) & 0x40000) != 0 )
            _InterlockedAnd(v12 - 135, 0xFFFBFFFF);
          v13 = (volatile signed __int32 **)(v12 - 16);
          do
          {
            v14 = KeGetCurrentIrql() == 2;
            NdisAcquireRWLockWrite(remoteEndpointTableLock, &LockState, 0);
            if ( !v14 && gWfpPerProContext )
            {
              v15 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
              *(_QWORD *)(v15 + 8) = MEMORY[0xFFFFF78000000008];
              *(_DWORD *)v15 = 4;
            }
            LODWORD(v99) = 0xF4240 / KeQueryTimeIncrement();
            v16 = v99 + MEMORY[0xFFFFF78000000320];
            do
            {
              if ( *v13 == (volatile signed __int32 *)v13 )
                goto LABEL_36;
              v51 = *v13;
              v52 = *(volatile signed __int32 **)*v13;
              if ( *((volatile signed __int32 ***)*v13 + 1) != v13 || *((volatile signed __int32 **)v52 + 1) != v51 )
                __fastfail(3u);
              *v13 = v52;
              *((_QWORD *)v52 + 1) = v13;
              _InterlockedOr(v51 - 130, 0x800u);
              _InterlockedAnd(v51 - 130, 0xFFFDFFFF);
              WfpDeleteEntryLru(v51 - 22);
              v93 = v51 - 112;
              v53 = *((_BYTE *)v51 - 444);
              do
              {
                v55 = *v93 & 3 | (4 * ((unsigned __int32)*v93 >> 2) - 4);
                if ( v53 && ((4 * ((unsigned __int32)*v93 >> 2) - 4) & 0xFFFFFFFC) == 0 )
                  v55 |= 2u;
                v54 = *v93;
              }
              while ( v54 != _InterlockedCompareExchange(v93, v55, v54) );
              if ( (v55 & 0xFFFFFFFC) == 0 && (v55 & 3) != 1 )
                (*((void (__fastcall **)(_QWORD))v93 + 2))(*((_QWORD *)v93 + 1));
              RtlRemoveEntryHashTable(&remoteEndpointTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v51 - 1, 0LL);
              v94 = v51 - 112;
              while ( 1 )
              {
                v56 = *v94;
                if ( (*v94 & 1) == 0 )
                  break;
                if ( v56 == _InterlockedCompareExchange(v94, v56 & 0xFFFFFFFE, v56) )
                {
                  if ( (v56 & 0xFFFFFFFC) == 0 && (v56 & 2) != 1 )
                    (*((void (__fastcall **)(_QWORD))v94 + 2))(*((_QWORD *)v94 + 1));
                  break;
                }
              }
              v57 = (volatile signed __int32 *)*((_QWORD *)v51 - 37);
              if ( v57 )
                _InterlockedDecrement(v57);
              v95 = v51 - 112;
              v58 = *((_BYTE *)v51 - 444);
              do
              {
                v60 = *v95 & 3 | (4 * ((unsigned __int32)*v95 >> 2) - 4);
                if ( v58 && ((4 * ((unsigned __int32)*v95 >> 2) - 4) & 0xFFFFFFFC) == 0 )
                  v60 |= 2u;
                v59 = *v95;
              }
              while ( v59 != _InterlockedCompareExchange(v95, v60, v59) );
              if ( (v60 & 0xFFFFFFFC) == 0 && (v60 & 3) != 1 )
                (*((void (__fastcall **)(_QWORD))v95 + 2))(*((_QWORD *)v95 + 1));
            }
            while ( MEMORY[0xFFFFF78000000320] <= v16 );
            if ( *v13 == (volatile signed __int32 *)v13 )
            {
LABEL_36:
              v17 = 1;
              goto LABEL_37;
            }
            v17 = 0;
LABEL_37:
            if ( gWfpPerProContext )
            {
              v18 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
              if ( **v18 == 4 )
                **v18 = 0;
            }
            NdisReleaseRWLock(remoteEndpointTableLock, &LockState);
          }
          while ( !v17 );
          v19 = v12 - 8;
          while ( *(volatile signed __int32 **)v19 != v19 )
          {
            WfpAcquireFastWriteLock(&gAleHashtableLock, &v96);
            if ( *(volatile signed __int32 **)v19 != v19 )
            {
              v84 = *(__int64 **)v19;
              v85 = **(_QWORD **)v19;
              if ( *(volatile signed __int32 **)(*(_QWORD *)v19 + 8LL) != v19 || *(__int64 **)(v85 + 8) != v84 )
                __fastfail(3u);
              *(_QWORD *)v19 = v85;
              *(_QWORD *)(v85 + 8) = v19;
              v86 = (_SLIST_ENTRY *)(v84 - 1);
              v43 = *((_BYTE *)v84 - 8) == 0;
              *((_BYTE *)v84 + 96) = 0;
              if ( v43 )
              {
                LOBYTE(v86->Next) = 1;
                WfpAlepReleasePeerInformation(v86);
              }
            }
            WfpReleaseFastWriteLock(&gAleHashtableLock, &v96);
          }
          v90 = v12 - 118;
          v20 = *((_BYTE *)v12 - 468);
          do
          {
            v22 = *v90 & 3 | (4 * ((unsigned __int32)*v90 >> 2) - 4);
            if ( v20 && ((4 * ((unsigned __int32)*v90 >> 2) - 4) & 0xFFFFFFFC) == 0 )
              v22 |= 2u;
            v21 = *v90;
          }
          while ( v21 != _InterlockedCompareExchange(v90, v22, v21) );
          if ( (v22 & 0xFFFFFFFC) == 0 && (v22 & 3) != 1 )
            (*((void (__fastcall **)(_QWORD))v90 + 2))(*((_QWORD *)v90 + 1));
        }
        while ( v11 );
      }
    }
    v23 = v3[23];
    if ( v23 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v3[4] + 48LL) + 296LL))(v23);
    v24 = v3[26];
    if ( v24 )
    {
      v68 = v3[25];
      if ( v68 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(v24 + 48) + 296LL))(v68);
      v69 = v3[26];
      v70 = *(_QWORD *)(v69 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v70
                                        + (unsigned int)(*(_DWORD *)(v70 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v70 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && !_InterlockedAdd64((volatile signed __int64 *)(v70 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
      {
        InetCleanupAf(v69);
      }
    }
    v25 = v3[7];
    if ( v25 )
      ObDereferenceSecurityDescriptor(v25, 1LL);
    v26 = (void *)v3[6];
    if ( v26 )
      ObfDereferenceObject(v26);
    ObfDereferenceObject((PVOID)v3[5]);
    v27 = v3[9];
    if ( v27 )
    {
      v28 = v3[4];
      v102[2] = 0LL;
      v102[1] = v27;
      v102[0] = *(_QWORD *)(v28 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v28 + 48) + 256LL))(v102);
    }
    v29 = (_QWORD *)v3[4];
    v30 = v29[2];
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v30
                                      + (unsigned int)(*(_DWORD *)(v30 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v30 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v30 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      InetCleanupAf(v29);
    }
    v31 = v3[3];
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v31 + 16), 0xFFFFFFFF) == 1 )
    {
      v87 = *(_QWORD *)(v31 + 24);
      if ( v87 )
      {
        v88 = *(void (__fastcall **)(__int64))(v87 + 760);
        if ( v88 )
          v88(v31);
        InetDereferenceTransport(*(_QWORD *)(v31 + 24));
      }
      v29 = *(_QWORD **)(v31 + 48);
      if ( v29 )
        NmrProviderDetachClientComplete(v29);
    }
    v32 = v3[17];
    if ( v32 )
    {
      memset(&v107[1], 0, 0x38uLL);
      v107[0] = v32;
      NetioNcmTlObjectRequest(v107, 2LL);
      if ( v107[6] )
        FsbFree(v107[6]);
      NetioNcmTlObjectRequest(v107, 4LL);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v108[0] = v3;
      v108[1] = 0LL;
      EtwEx_tidActivityInfo(v29, &ActivityStop, v108);
    }
    ExFreePoolWithTag(v3, 0);
    result = v100;
  }
  while ( v100 );
  return result;
}
