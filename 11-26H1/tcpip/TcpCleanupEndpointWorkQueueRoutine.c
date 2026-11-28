/*
 * XREFs of TcpCleanupEndpointWorkQueueRoutine @ 0x140066D20
 * Callers:
 *     TcpCleanupEndpoint @ 0x140066590 (TcpCleanupEndpoint.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1400667C0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpSetSecurityEndpointWorkQueueRoutine @ 0x140167A20 (TcpSetSecurityEndpointWorkQueueRoutine.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x140014D28 (PplpLazyInitializeLookasideList.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     IppDereferenceNlClient @ 0x140067CF0 (IppDereferenceNlClient.c)
 *     DeleteExclusionsByKey @ 0x140067FC0 (DeleteExclusionsByKey.c)
 *     InetCleanupSessionInformationAf @ 0x1400680C0 (InetCleanupSessionInformationAf.c)
 *     QimInspectCleanupEndpoint @ 0x140068160 (QimInspectCleanupEndpoint.c)
 *     PtClientReleasePortRange @ 0x140069E00 (PtClientReleasePortRange.c)
 *     InetGetCompartmentUnderLock @ 0x140094970 (InetGetCompartmentUnderLock.c)
 *     RtlAcquireScalableReadLock @ 0x1400993E0 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x140099490 (RtlReleaseScalableReadLock.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1400C01E4 (TcpCheckAndDeplumbWakePattern.c)
 *     EtwEx_tidActivityInfo @ 0x1400F1868 (EtwEx_tidActivityInfo.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x140156714 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     WfpAleEndpointTeardownHandler @ 0x14015689C (WfpAleEndpointTeardownHandler.c)
 *     InetCleanupClient @ 0x1401C4480 (InetCleanupClient.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall TcpCleanupEndpointWorkQueueRoutine(_QWORD *a1)
{
  unsigned int v2; // r12d
  _QWORD *v3; // rbx
  _QWORD *v4; // rsi
  _QWORD *v5; // r14
  int v6; // eax
  __int64 v7; // rdi
  __int64 v8; // rax
  void *v9; // rcx
  __int64 v10; // rax
  __int64 (__fastcall *v11)(); // rax
  __int64 v12; // rcx
  unsigned int *v13; // rax
  unsigned int v14; // esi
  PKSPIN_LOCK v15; // rdi
  __int64 CompartmentUnderLock; // rsi
  struct _ERESOURCE **v17; // rax
  int v18; // r15d
  unsigned int v19; // r13d
  struct _ERESOURCE *v20; // rsi
  int v21; // eax
  int v22; // r14d
  void (__fastcall *v23)(_QWORD, _QWORD); // rax
  KSPIN_LOCK *v24; // rdi
  __int64 v25; // rcx
  __int64 v26; // rcx
  void *v27; // rcx
  unsigned __int64 v28; // rdi
  __int64 v29; // rax
  void *v30; // rcx
  __int64 v31; // rax
  void (__fastcall *v32)(__int64); // rax
  signed __int64 v33; // rax
  bool v34; // cc
  signed __int64 v35; // rax
  void *v36; // rcx
  __int64 v37; // rcx
  signed __int64 v38; // rax
  signed __int64 v39; // rax
  unsigned __int64 v40; // r8
  struct _LOOKASIDE_LIST_EX *v41; // rbx
  __int64 v42; // r8
  _QWORD *v43; // rdi
  unsigned int v44; // [rsp+34h] [rbp-55h] BYREF
  _QWORD *v45; // [rsp+38h] [rbp-51h]
  _QWORD *v46; // [rsp+40h] [rbp-49h]
  _QWORD v47[2]; // [rsp+50h] [rbp-39h] BYREF
  _OWORD v48[2]; // [rsp+60h] [rbp-29h] BYREF
  __int128 v49; // [rsp+80h] [rbp-9h]

  v2 = 0;
  do
  {
    v3 = a1;
    v4 = a1 - 18;
    v5 = a1;
    a1 = (_QWORD *)*a1;
    v46 = a1;
    v6 = *((_DWORD *)v3 - 32);
    v45 = v4;
    if ( (v6 & 0x20) == 0 )
      MicrosoftTelemetryAssertTriggeredMsgKM("TCP_ENDPOINT was cleaned up without being closed");
    if ( (*(_DWORD *)(v3 - 16) & 3) == 1 )
    {
      _InterlockedDecrement(&TcpBoundEndpointCount);
      v42 = *(v3 - 6);
      if ( v42 )
        TcpCheckAndDeplumbWakePattern(*(v3 - 14), *(v3 - 5), v42, *((unsigned __int16 *)v3 - 15), (__int64)(v5 + 3));
    }
    v7 = *(v3 - 6);
    if ( v7 )
    {
      v8 = *(v3 - 5);
      *((_QWORD *)&v48[1] + 1) = *(v3 - 6);
      *(_OWORD *)((char *)v48 + 8) = 0LL;
      v9 = *(void **)(v8 + 40);
      v10 = *(_QWORD *)(v8 + 48);
      v49 = 0LL;
      *(_QWORD *)&v48[0] = v9;
      v11 = *(__int64 (__fastcall **)())(v10 + 152);
      if ( v11 == IpNlpDereferenceLocalAddress )
      {
        IppDereferenceNlClient(v9);
        IppDereferenceLocalAddress(v7);
      }
      else
      {
        ((void (__fastcall *)(_OWORD *))v11)(v48);
      }
    }
    v12 = *(v3 - 5);
    if ( v12 != *(v3 - 14) )
      InetDereferenceAf(v12);
    v13 = (unsigned int *)*(v3 - 7);
    if ( v13 )
    {
      v14 = *v13;
      v15 = TcpCompartmentSet;
      v44 = 0;
      if ( v14 == 1 )
      {
        CompartmentUnderLock = TcpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(TcpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v15, v14, 0LL);
        RtlReleaseScalableReadLock(v15, v44, 0LL);
      }
      v17 = *(struct _ERESOURCE ***)(CompartmentUnderLock + 32);
      v18 = (int)v45;
      v19 = 5;
      memset(v48, 0, sizeof(v48));
      v44 = 5;
      v20 = *v17;
      *(_QWORD *)&v49 = 0LL;
      do
      {
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(v20, 1u);
        if ( PortTrackerEnabled )
        {
          v21 = DeleteExclusionsByKey((_DWORD)v20, v18, (unsigned int)v48, 5, (__int64)&v44);
          v19 = v44;
        }
        else
        {
          v21 = DeleteExclusionsByKey((_DWORD)v20, v18, 0, 0, 0LL);
        }
        v22 = v21;
        ExReleaseResourceLite(v20);
        KeLeaveCriticalRegion();
        if ( PortTrackerEnabled )
        {
          if ( v19 )
          {
            do
            {
              v43 = (_QWORD *)v48 + v2;
              PtClientReleasePortRange(*v43);
              ++v2;
              *v43 = 0LL;
            }
            while ( v2 < v19 );
          }
          v2 = 0;
        }
      }
      while ( v22 == 261 );
      a1 = v46;
      v4 = v45;
      v5 = v3;
    }
    v23 = (void (__fastcall *)(_QWORD, _QWORD))v3[1];
    if ( v23 )
      v23(v3[2], 0LL);
    v24 = (KSPIN_LOCK *)*(v3 - 8);
    if ( v24 )
    {
      QimInspectCleanupEndpoint(*(v3 - 8));
      WfpStreamEndpointCleanupBegin(v24);
      WfpAleEndpointTeardownHandler(v24);
    }
    if ( v3[8] )
      InetCleanupSessionInformationAf(*(v3 - 14));
    v25 = v3[11];
    if ( v25 )
    {
      if ( v3[10] )
        InetCleanupSessionInformationAf(v25);
      InetDereferenceAf(v3[11]);
    }
    v26 = *(v3 - 11);
    if ( v26 )
      ObDereferenceSecurityDescriptor(v26, 1LL);
    v27 = (void *)*(v3 - 12);
    if ( v27 )
      ObfDereferenceObject(v27);
    ObfDereferenceObject((PVOID)*(v3 - 13));
    v28 = *(v3 - 7);
    if ( v28 )
    {
      v29 = *(v3 - 14);
      *(_OWORD *)((char *)v48 + 8) = v28;
      v30 = *(void **)(v29 + 40);
      v31 = *(_QWORD *)(v29 + 48);
      *(_QWORD *)&v48[0] = v30;
      v32 = *(void (__fastcall **)(__int64))(v31 + 224);
      if ( v32 == IpNlpDereferenceCompartment )
      {
        IppDereferenceNlClient(v30);
        v33 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v28 + 32), 0xFFFFFFFFFFFFFFFFuLL);
        v34 = v33 <= 1;
        v35 = v33 - 1;
        if ( v34 )
        {
          if ( v35 )
            __fastfail(0xEu);
          IoQueueWorkItem(
            *(PIO_WORKITEM *)(v28 + 128),
            IppCleanupCompartmentWorkerRoutine,
            DelayedWorkQueue,
            (PVOID)v28);
        }
      }
      else
      {
        v32((__int64)v48);
      }
    }
    if ( v5[18] )
      NetioNrtDisassociateContext(v4);
    v36 = (void *)v3[19];
    if ( v36 )
      ExFreePoolWithTag(v36, 0x49546354u);
    InetDereferenceAf(*(v3 - 14));
    v37 = *(v3 - 15);
    v38 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v37 + 16), 0xFFFFFFFFFFFFFFFFuLL);
    v34 = v38 <= 1;
    v39 = v38 - 1;
    if ( v34 )
    {
      if ( v39 )
        __fastfail(0xEu);
      InetCleanupClient();
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v47[1] = 0LL;
      v47[0] = v4;
      EtwEx_tidActivityInfo(v37, &ActivityStop, v47);
    }
    v40 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
    v41 = (struct _LOOKASIDE_LIST_EX *)((char *)TcpEndpointPool + (v40 | 0x40));
    if ( !*((_BYTE *)TcpEndpointPool + v40 + 176) )
      PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, (__int64)v41);
    ExFreeToLookasideListEx(v41, v4);
  }
  while ( a1 );
}
