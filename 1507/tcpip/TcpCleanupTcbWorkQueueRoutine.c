/*
 * XREFs of TcpCleanupTcbWorkQueueRoutine @ 0x1C003EA30
 * Callers:
 *     TcpTcbReceive @ 0x1C0014200 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C00147C0 (TcpTcbFastDatagram.c)
 *     TcpRequestReceive @ 0x1C0018D80 (TcpRequestReceive.c)
 *     TcpDeliverInput @ 0x1C0018F90 (TcpDeliverInput.c)
 *     TcpEnqueueTcbSendOlmNotifySendComplete @ 0x1C001AB90 (TcpEnqueueTcbSendOlmNotifySendComplete.c)
 *     TcpListenerReceive @ 0x1C0022DA0 (TcpListenerReceive.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002F110 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0030230 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C00306EC (TcpContinueCreateAndConnectEx.c)
 *     TcpSetConnectionObject @ 0x1C0039FEC (TcpSetConnectionObject.c)
 *     TcpCloseTcbOlmNotifyTerminateComplete @ 0x1C003E8E4 (TcpCloseTcbOlmNotifyTerminateComplete.c)
 *     TcpDisconnectTcb @ 0x1C003FEDC (TcpDisconnectTcb.c)
 *     TcpAbortTcb @ 0x1C004037C (TcpAbortTcb.c)
 *     TcpShutdownTcb @ 0x1C00404D0 (TcpShutdownTcb.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C00427C0 (TcpProcessExpiredTcbTimers.c)
 *     TcpFlushDelay @ 0x1C0042E50 (TcpFlushDelay.c)
 *     TcpTcbSendDatagramsComplete @ 0x1C0062E20 (TcpTcbSendDatagramsComplete.c)
 *     TcpGetConnectionObject @ 0x1C0069880 (TcpGetConnectionObject.c)
 *     TcpDereferenceTcb @ 0x1C006C530 (TcpDereferenceTcb.c)
 *     TcpTcbKeepAliveSend @ 0x1C006F770 (TcpTcbKeepAliveSend.c)
 *     TcpEnumerateConnections @ 0x1C007BD18 (TcpEnumerateConnections.c)
 *     TcpLoopbackTcbSend @ 0x1C00A9BE0 (TcpLoopbackTcbSend.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00A9EC0 (TcpDeliverLoopbackDataToClient.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     TcpDereferenceListener @ 0x1C0058828 (TcpDereferenceListener.c)
 *     AleNotifyEndpointTeardown @ 0x1C005A1E8 (AleNotifyEndpointTeardown.c)
 *     InetReleasePort @ 0x1C005D9D4 (InetReleasePort.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C0099280 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     EQoSCleanupQoSProfile @ 0x1C00AA674 (EQoSCleanupQoSProfile.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00AB278 (EQoSDereferenceQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00AB4F0 (EQoSDereferenceQoSFlow.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     EtwEx_tidActivityInfo @ 0x1C011C50C (EtwEx_tidActivityInfo.c)
 *     Template_phqp @ 0x1C01209E0 (Template_phqp.c)
 *     InetDereferenceTransport @ 0x1C012BAB8 (InetDereferenceTransport.c)
 *     InetCleanupAf @ 0x1C018CD54 (InetCleanupAf.c)
 */

PSLIST_ENTRY __fastcall TcpCleanupTcbWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rdx
  _QWORD *v3; // rsi
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rbx
  _QWORD *v7; // r14
  int v8; // ecx
  __int64 v9; // rcx
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rcx
  signed __int32 v13; // ecx
  char v14; // r9
  signed __int32 v15; // edx
  signed __int32 v16; // ecx
  char v17; // r9
  signed __int32 v18; // ecx
  char v19; // cl
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  void (__fastcall *v23)(_QWORD, _QWORD); // rax
  void *v24; // rcx
  void *v25; // rcx
  void *v26; // rcx
  __int64 v27; // rcx
  void *v28; // rcx
  __int64 v29; // rbx
  _QWORD *v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rbx
  __int64 v33; // rax
  __int64 v34; // rbx
  PSLIST_ENTRY result; // rax
  __int64 v36; // rax
  __int64 v37; // rbx
  __int16 v38; // cx
  int v39; // eax
  unsigned __int16 v40; // dx
  unsigned __int16 v41; // cx
  __int64 v42; // rdi
  __int64 v43; // rbx
  int *v44; // rdx
  int v45; // ecx
  __int64 v46; // rcx
  __int64 v47; // rbx
  __int64 v48; // rcx
  __int64 v49; // rbx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rbx
  __int64 v53; // rax
  int OwnerThread_high; // eax
  unsigned __int16 v55; // cx
  unsigned __int16 v56; // dx
  int v57; // ecx
  void *v58; // rdi
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rax
  void (__fastcall *v62)(__int64); // rax
  char v63; // [rsp+20h] [rbp-E0h]
  volatile signed __int32 *v64; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *v65; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *v66; // [rsp+40h] [rbp-C0h]
  __int64 v67; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v68[2]; // [rsp+50h] [rbp-B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v70; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v71[8]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v72[12]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v73[2]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v74[2]; // [rsp+140h] [rbp+40h] BYREF

  v2 = 4096LL;
  do
  {
    v3 = a1 - 60;
    a1 = (_QWORD *)*a1;
    v4 = *((_DWORD *)v3 + 29);
    if ( (v4 & 1) == 0 )
    {
      v5 = v3[74];
      if ( v5 )
        TcpDereferenceListener(v5);
      goto LABEL_5;
    }
    if ( (v4 & 2) != 0 )
    {
      OwnerThread_high = HIDWORD(TcpPortPool[1].OwnerEntry.OwnerThread);
      v55 = __ROR2__(OwnerThread_high, 8);
      v56 = __ROR2__(*((_WORD *)v3 + 56), 8);
      if ( !v55 || v56 < v55 || v56 > (unsigned __int16)(v55 + HIWORD(OwnerThread_high) - 1) )
      {
        InetReleasePort(TcpPortPool);
        goto LABEL_88;
      }
      v2 = 4096LL;
    }
    v38 = *((_WORD *)v3 + 56);
    if ( !v38 )
      goto LABEL_89;
    v39 = HIDWORD(TcpPortPool[1].OwnerEntry.OwnerThread);
    v40 = __ROR2__(v39, 8);
    v41 = __ROR2__(v38, 8);
    if ( !v40 || v41 < v40 || v41 > (unsigned __int16)(v40 + HIWORD(v39) - 1) )
    {
      v42 = (unsigned __int8)v41;
      v43 = *((_QWORD *)&TcpPortPool[2].ActiveCount + HIBYTE(v41));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v43, &LockHandle);
      while ( *(_DWORD *)(v43 + 8) )
        ;
      v44 = (int *)(*(_QWORD *)(v43 + 24) + 24 * v42);
      v45 = *v44 & 0x1F | (32 * (((unsigned int)*v44 >> 5) - 1));
      *v44 = v45;
      if ( (v45 & 0xFFFFFFE0) == 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(v43 + 20), 0xFFFFFFFF) == 1 )
      {
        ExFreePoolWithTag(*(PVOID *)(v43 + 24), 0);
        *(_QWORD *)(v43 + 24) = 0LL;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
LABEL_88:
    v2 = 4096LL;
LABEL_89:
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)v3 + 289) & 0x1000) != 0)
      && (dword_1C01C6D34 & 0x8000) != 0 )
    {
      if ( (*((_DWORD *)v3 + 29) & 2) != 0 || (v57 = 1, !*((_WORD *)v3 + 56)) )
        v57 = 0;
      v73[1] = 0LL;
      v63 = __ROR2__(*((_WORD *)v3 + 56), 8);
      v73[0] = v3;
      Template_phqp(v57, (unsigned int)&TCP_RELEASE_PORT, (unsigned int)v73, (_DWORD)v3, v63, v57, 0);
    }
LABEL_5:
    v6 = v3[79];
    if ( v6 )
    {
      v7 = *(_QWORD **)(v6 + 616);
      if ( v7 )
      {
        if ( *v7 )
          EQoSDereferenceQoSFlow(*v7);
        v8 = *(_DWORD *)(v6 + 608);
        if ( (*(_BYTE *)(v6 + 608) & 1) != 0 )
        {
          v9 = v7[1];
          if ( v9 && _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 32), 0xFFFFFFFE) == 3 )
            EQoSCleanupQoSProfile(v9, v2);
          v10 = v7[2];
          if ( v10 )
          {
            while ( 1 )
            {
              v11 = dword_1C01C3280;
              if ( (dword_1C01C3280 & 1) != 0 )
                break;
              if ( v11 == _InterlockedCompareExchange(&dword_1C01C3280, dword_1C01C3280 + 2, dword_1C01C3280) )
              {
                v12 = *(_QWORD *)(qword_1C01C3278 + 8);
                v67 = v10;
                (*(void (__fastcall **)(__int64 *))(v12 + 48))(&v67);
                if ( _InterlockedExchangeAdd(&dword_1C01C3280, 0xFFFFFFFE) == 3 )
                {
                  v58 = *(void **)(qword_1C01C3278 + 24);
                  *(_QWORD *)(qword_1C01C3278 + 24) = 0LL;
                  RtlAcquireWriteLock(&qword_1C01C3288, &v70);
                  qword_1C01C3278 = 0LL;
                  KeReleaseInStackQueuedSpinLock(&v70);
                  NmrClientDetachProviderComplete(v58);
                }
                break;
              }
            }
          }
        }
        else if ( (v8 & 2) != 0 && (v8 & 0x20) == 0 )
        {
          v59 = v7[1];
          if ( v59 )
            EQoSDereferenceQoSProfile(v59);
          v60 = v7[2];
          if ( v60 )
            EQoSDereferenceQoSFlow(v60);
        }
        ExFreePoolWithTag(v7, 0x65535145u);
        *(_QWORD *)(v6 + 616) = 0LL;
      }
      WfpStreamEndpointCleanupBegin(v6);
      if ( (*(_DWORD *)(v6 + 36) & 4) != 0 )
        AleNotifyEndpointTeardown(v6, 2LL);
      if ( (*(_DWORD *)(v6 + 36) & 8) != 0 )
        AleNotifyEndpointTeardown(v6, 23LL);
      v64 = (volatile signed __int32 *)(v6 + 104);
      while ( 1 )
      {
        v13 = *v64;
        if ( (*v64 & 1) == 0 )
          break;
        if ( v13 == _InterlockedCompareExchange(v64, v13 & 0xFFFFFFFE, v13) )
        {
          if ( (v13 & 0xFFFFFFFC) == 0 && (v13 & 2) != 1 )
            (*(void (__fastcall **)(_QWORD))(v6 + 120))(*(_QWORD *)(v6 + 112));
          break;
        }
      }
      if ( *(_QWORD *)(v6 + 496) )
      {
        v65 = (volatile signed __int32 *)(v6 + 104);
        v14 = *(_BYTE *)(v6 + 108);
        do
        {
          v16 = *v65 & 3 | (4 * ((unsigned __int32)*v65 >> 2) - 4);
          if ( v14 && ((4 * ((unsigned __int32)*v65 >> 2) - 4) & 0xFFFFFFFC) == 0 )
            v16 |= 2u;
          v15 = *v65;
        }
        while ( v15 != _InterlockedCompareExchange(v65, v16, v15) );
        if ( (v16 & 0xFFFFFFFC) == 0 && (v16 & 3) != 1 )
          (*(void (__fastcall **)(_QWORD))(v6 + 120))(*(_QWORD *)(v6 + 112));
      }
      if ( *(_DWORD *)(v6 + 24) == 6 )
      {
        if ( (*(_DWORD *)(v6 + 32) & 0x410) == 0x400 )
        {
          KfdAleNotifyFlowDeletion(v6 + 48);
          FwppStreamDeleteDpcQueue(v6 + 48);
        }
        if ( *(_DWORD *)(v6 + 24) == 6 && (*(_DWORD *)(v6 + 32) & 0x10) == 0 )
          goto LABEL_35;
      }
      if ( (*(_DWORD *)(v6 + 32) & 0x200) == 0 )
      {
LABEL_35:
        v66 = (volatile signed __int32 *)(v6 + 104);
        v17 = *(_BYTE *)(v6 + 108);
        do
        {
          v2 = *(unsigned int *)v66;
          v18 = *v66 & 3 | (4 * ((unsigned __int32)*v66 >> 2) - 4);
          if ( v17 && ((4 * ((unsigned __int32)*v66 >> 2) - 4) & 0xFFFFFFFC) == 0 )
            v18 |= 2u;
        }
        while ( (_DWORD)v2 != _InterlockedCompareExchange(v66, v18, v2) );
        if ( (v18 & 0xFFFFFFFC) == 0 && (v18 & 3) != 1 )
          (*(void (__fastcall **)(_QWORD))(v6 + 120))(*(_QWORD *)(v6 + 112));
      }
      else if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&endpointCleanupWorkQueue, v6 + 576);
      }
      else
      {
        WfpAlepEndpointCleanupWorkQueueRoutine(v6 + 576);
      }
    }
    v19 = *((_BYTE *)v3 + 567);
    if ( (v19 & 7) == 2 )
    {
      v36 = 40LL * (v19 & 7);
      v37 = *(_QWORD *)((char *)&CcmDispatchTable + v36 + 8);
      (*(void (__fastcall **)(_QWORD *, __int64))((char *)&CcmDispatchTable + v36 + 24))(v3 + 25, v2);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v37 + 16), 0xFFFFFFFE) == 3 )
      {
        memset((char *)&CcmDispatchTable + 40 * *(int *)(v37 + 40), 0, 0x28uLL);
        NmrClientDetachProviderComplete(*(HANDLE *)(v37 + 56));
      }
    }
    v20 = v3[80];
    if ( v20 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v3[2] + 48LL) + 296LL))(v20);
    if ( (*((_BYTE *)v3 + 578) & 0x40) != 0 )
    {
      v52 = v3[3];
      if ( v52 )
      {
        memset(v72, 0, 0x58uLL);
        v53 = v3[2];
        v72[0] = v52;
        v72[9] = 0LL;
        LODWORD(v72[2]) = 32;
        (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v53 + 48) + 96LL))(v72);
      }
    }
    if ( v3[3] )
    {
      v68[0] = v3[3];
      v21 = v3[2];
      v68[1] = 0LL;
      (*(void (__fastcall **)(_QWORD *, __int64))(*(_QWORD *)(v21 + 48) + 80LL))(v68, v2);
    }
    v22 = v3[82];
    if ( v22 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v3[2] + 48LL) + 160LL))(v22);
    v23 = (void (__fastcall *)(_QWORD, _QWORD))v3[57];
    if ( v23 )
      v23(v3[58], 0LL);
    v24 = (void *)v3[86];
    if ( v24 )
      ExFreePoolWithTag(v24, 0);
    v25 = (void *)v3[56];
    if ( v25 )
      ExFreePoolWithTag(v25, 0);
    if ( v3[83] )
    {
      if ( (v3[69] & 1) != 0 )
      {
        _InterlockedDecrement(&TcpEstatsDataCount);
        ExFreePoolWithTag(*(PVOID *)v3[83], 0);
      }
      if ( (v3[69] & 4) != 0 )
        ExFreePoolWithTag(*(PVOID *)(v3[83] + 8LL), 0);
      if ( (v3[69] & 2) != 0 )
        ExFreePoolWithTag(*(PVOID *)(v3[83] + 16LL), 0);
      if ( (v3[69] & 8) != 0 )
        ExFreePoolWithTag(*(PVOID *)(v3[83] + 24LL), 0);
      if ( (v3[69] & 0x10) != 0 )
        ExFreePoolWithTag(*(PVOID *)(v3[83] + 32LL), 0);
      if ( (v3[69] & 0x20) != 0 )
        ExFreePoolWithTag(*(PVOID *)(v3[83] + 40LL), 0);
      v46 = *(_QWORD *)(v3[83] + 48LL);
      if ( v46 )
        FsbFree(v46);
      if ( *((char *)v3 + 552) < 0 )
      {
        v47 = *(_QWORD *)(v3[83] + 56LL);
        v48 = *(_QWORD *)(v47 + 32);
        if ( v48 )
        {
          FsbFree(v48);
          *(_QWORD *)(v47 + 32) = 0LL;
        }
        ExFreePoolWithTag(*(PVOID *)(v3[83] + 56LL), 0);
      }
      v49 = *(_QWORD *)(v3[83] + 64LL);
      if ( v49 )
      {
        v50 = *(_QWORD *)(v49 + 32);
        if ( v50 )
        {
          FsbFree(v50);
          *(_QWORD *)(v49 + 32) = 0LL;
        }
        FsbFree(*(_QWORD *)(v3[83] + 64LL));
      }
      v51 = *(_QWORD *)(v3[83] + 72LL);
      if ( v51 )
        FsbFree(v51);
      ExFreePoolWithTag((PVOID)v3[83], 0);
      v3[83] = 0LL;
    }
    v26 = (void *)v3[85];
    if ( v26 )
      ExFreePoolWithTag(v26, 0);
    v27 = v3[76];
    if ( v27 )
      ObDereferenceSecurityDescriptor(v27, 1LL);
    ObfDereferenceObject((PVOID)v3[75]);
    v28 = (void *)v3[84];
    if ( v28 && v28 != &InvalidOcb )
      FsbFree(v28);
    if ( (*((_BYTE *)v3 + 578) & 0x10) == 0 )
    {
      v29 = v3[4];
      if ( v29 )
      {
        memset(&v71[1], 0, 0x38uLL);
        v71[0] = v29;
        NetioNcmTlObjectRequest(v71, 2LL);
        if ( v71[6] )
          ExFreePoolWithTag((PVOID)v71[6], 0);
        NetioNcmTlObjectRequest(v71, 4LL);
      }
    }
    v30 = (_QWORD *)v3[2];
    v31 = v30[2];
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v31
                                      + (unsigned int)(*(_DWORD *)(v31 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v31 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v31 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      InetCleanupAf(v30);
    }
    v32 = v3[1];
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v32 + 16), 0xFFFFFFFF) == 1 )
    {
      v61 = *(_QWORD *)(v32 + 24);
      if ( v61 )
      {
        v62 = *(void (__fastcall **)(__int64))(v61 + 760);
        if ( v62 )
          v62(v32);
        InetDereferenceTransport(*(_QWORD *)(v32 + 24));
      }
      v30 = *(_QWORD **)(v32 + 48);
      if ( v30 )
        NmrProviderDetachClientComplete(v30);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v74[0] = v3;
      v74[1] = 0LL;
      EtwEx_tidActivityInfo(v30, &ActivityStop, v74);
    }
    v33 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v33 >= *(_DWORD *)TcpEndpointPool )
      v33 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
    v34 = *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v33);
    if ( !*(_BYTE *)(v34 + 112) )
      PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v33));
    ++*(_DWORD *)(v34 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v34) >= *(_WORD *)(v34 + 16) )
    {
      ++*(_DWORD *)(v34 + 32);
      result = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD *, __int64))(v34 + 56))(v3, v34);
    }
    else
    {
      result = ExpInterlockedPushEntrySList((PSLIST_HEADER)v34, (PSLIST_ENTRY)v3);
    }
    v2 = 4096LL;
  }
  while ( a1 );
  return result;
}
