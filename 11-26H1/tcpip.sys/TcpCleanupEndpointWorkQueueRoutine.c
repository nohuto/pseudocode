/*
 * XREFs of TcpCleanupEndpointWorkQueueRoutine
 * Callers:
 *     TcpCleanupEndpoint
 *     TcpCloseEndpointWorkQueueRoutine
 *     TcpSetSecurityEndpointWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _InetDereferenceAf
 *     DeleteExclusionsByKey
 *     EtwEx_tidActivityInfo
 *     InetCleanupClient
 *     InetCleanupSessionInformationAf
 *     InetGetCompartmentUnderLock
 *     IppDereferenceLocalAddress
 *     IppDereferenceNlClient
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     PplpLazyInitializeLookasideList
 *     PtClientReleasePortRange
 *     QimInspectCleanupEndpoint
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 *     TcpCheckAndDeplumbWakePattern
 *     WfpAleEndpointTeardownHandler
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
  PIO_WORKITEM *v9; // rcx
  __int64 v10; // rax
  __int64 (__fastcall *v11)(); // rax
  __int64 v12; // rcx
  int *v13; // rax
  int v14; // esi
  PKSPIN_LOCK v15; // rdi
  volatile signed __int32 *CompartmentUnderLock; // rsi
  _ERESOURCE **v17; // rax
  __int64 v18; // r15
  unsigned int v19; // r13d
  _ERESOURCE *v20; // rsi
  int v21; // eax
  int v22; // r14d
  void (__fastcall *v23)(_QWORD, _QWORD); // rax
  _DWORD *v24; // rdi
  void *v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rcx
  void *v28; // rcx
  unsigned __int64 v29; // rdi
  __int64 v30; // rax
  PIO_WORKITEM *v31; // rcx
  __int64 v32; // rax
  __int64 (__fastcall *v33)(); // rax
  signed __int64 v34; // rax
  bool v35; // cc
  signed __int64 v36; // rax
  void *v37; // rcx
  __int64 v38; // r9
  __int64 v39; // rcx
  signed __int64 v40; // rax
  signed __int64 v41; // rax
  unsigned __int64 v42; // r8
  _LOOKASIDE_LIST_EX *v43; // rbx
  __int64 v44; // r8
  void *v45; // rdx
  __int64 *v46; // rdi
  __int64 v47; // [rsp+20h] [rbp-69h]
  KIRQL v48[4]; // [rsp+30h] [rbp-59h] BYREF
  unsigned int v49; // [rsp+34h] [rbp-55h] BYREF
  _QWORD *v50; // [rsp+38h] [rbp-51h]
  _QWORD *v51; // [rsp+40h] [rbp-49h]
  GUID v52; // [rsp+50h] [rbp-39h] BYREF
  _OWORD v53[2]; // [rsp+60h] [rbp-29h] BYREF
  __int128 v54; // [rsp+80h] [rbp-9h]

  v2 = 0;
  do
  {
    v3 = a1;
    v4 = a1 - 18;
    v5 = a1;
    a1 = (_QWORD *)*a1;
    v51 = a1;
    v6 = *((_DWORD *)v3 - 32);
    v50 = v4;
    if ( (v6 & 0x20) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"TCP_ENDPOINT was cleaned up without being closed");
    }
    if ( (*(_DWORD *)(v3 - 16) & 3) == 1 )
    {
      _InterlockedDecrement(&TcpBoundEndpointCount);
      v44 = *(v3 - 6);
      if ( v44 )
      {
        TcpCheckAndDeplumbWakePattern(*(v3 - 14), *(v3 - 5), v44, *((_WORD *)v3 - 15), (__int64)(v5 + 3));
      }
    }
    v7 = *(v3 - 6);
    if ( v7 )
    {
      v8 = *(v3 - 5);
      *((_QWORD *)&v53[1] + 1) = *(v3 - 6);
      *(_OWORD *)((char *)v53 + 8) = 0LL;
      v9 = *(PIO_WORKITEM **)(v8 + 40);
      v10 = *(_QWORD *)(v8 + 48);
      v54 = 0LL;
      *(_QWORD *)&v53[0] = v9;
      v11 = *(__int64 (__fastcall **)())(v10 + 152);
      if ( v11 == IpNlpDereferenceLocalAddress )
      {
        IppDereferenceNlClient(v9);
        IppDereferenceLocalAddress(v7);
      }
      else
      {
        ((void (__fastcall *)(_OWORD *))v11)(v53);
      }
    }
    v12 = *(v3 - 5);
    if ( v12 != *(v3 - 14) )
    {
      InetDereferenceAf(v12);
    }
    v13 = (int *)*(v3 - 7);
    if ( v13 )
    {
      v14 = *v13;
      v15 = TcpCompartmentSet;
      v48[0] = 0;
      v49 = 0;
      if ( v14 == 1 )
      {
        CompartmentUnderLock = (volatile signed __int32 *)TcpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(TcpCompartmentSet, &v49, v48);
        CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v15, v14, 0);
        RtlReleaseScalableReadLock((__int64)v15, v49, v48[0]);
      }
      v17 = (_ERESOURCE **)*((_QWORD *)CompartmentUnderLock + 4);
      v18 = (__int64)v50;
      v19 = 5;
      memset(v53, 0, sizeof(v53));
      v49 = 5;
      v20 = *v17;
      *(_QWORD *)&v54 = 0LL;
      do
      {
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(v20, 1u);
        if ( PortTrackerEnabled )
        {
          v21 = DeleteExclusionsByKey((RTL_BITMAP *)v20, v18, (__int64)v53, 5u, &v49);
          v19 = v49;
        }
        else
        {
          v21 = DeleteExclusionsByKey((RTL_BITMAP *)v20, v18, 0LL, 0, 0LL);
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
              v46 = (__int64 *)v53 + v2;
              PtClientReleasePortRange(*v46);
              ++v2;
              *v46 = 0LL;
            }
            while ( v2 < v19 );
          }
          v2 = 0;
        }
      }
      while ( v22 == 261 );
      a1 = v51;
      v4 = v50;
      v5 = v3;
    }
    v23 = (void (__fastcall *)(_QWORD, _QWORD))v3[1];
    if ( v23 )
    {
      v23(v3[2], 0LL);
    }
    v24 = (_DWORD *)*(v3 - 8);
    if ( v24 )
    {
      QimInspectCleanupEndpoint(*(v3 - 8));
      WfpStreamEndpointCleanupBegin((__int64)v24);
      WfpAleEndpointTeardownHandler(v24);
    }
    v25 = (void *)v3[8];
    if ( v25 )
    {
      InetCleanupSessionInformationAf(*(v3 - 14), v25);
    }
    v26 = v3[11];
    if ( v26 )
    {
      v45 = (void *)v3[10];
      if ( v45 )
      {
        InetCleanupSessionInformationAf(v26, v45);
      }
      InetDereferenceAf(v3[11]);
    }
    v27 = *(v3 - 11);
    if ( v27 )
    {
      ObDereferenceSecurityDescriptor(v27, 1LL);
    }
    v28 = (void *)*(v3 - 12);
    if ( v28 )
    {
      ObfDereferenceObject(v28);
    }
    ObfDereferenceObject((PVOID)*(v3 - 13));
    v29 = *(v3 - 7);
    if ( v29 )
    {
      v30 = *(v3 - 14);
      *(_OWORD *)((char *)v53 + 8) = v29;
      v31 = *(PIO_WORKITEM **)(v30 + 40);
      v32 = *(_QWORD *)(v30 + 48);
      *(_QWORD *)&v53[0] = v31;
      v33 = *(__int64 (__fastcall **)())(v32 + 224);
      if ( v33 == IpNlpDereferenceCompartment )
      {
        IppDereferenceNlClient(v31);
        v34 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v29 + 32), 0xFFFFFFFFFFFFFFFFuLL);
        v35 = v34 <= 1;
        v36 = v34 - 1;
        if ( v35 )
        {
          if ( v36 )
          {
            __fastfail(0xEu);
          }
          IoQueueWorkItem(
            *(PIO_WORKITEM *)(v29 + 128),
            IppCleanupCompartmentWorkerRoutine,
            DelayedWorkQueue,
            (PVOID)v29);
        }
      }
      else
      {
        ((void (__fastcall *)(_OWORD *))v33)(v53);
      }
    }
    if ( v5[18] )
    {
      NetioNrtDisassociateContext((__int64)v4);
    }
    v37 = (void *)v3[19];
    if ( v37 )
    {
      ExFreePoolWithTag(v37, 'ITcT');
    }
    InetDereferenceAf(*(v3 - 14));
    v39 = *(v3 - 15);
    v40 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v39 + 16), 0xFFFFFFFFFFFFFFFFuLL);
    v35 = v40 <= 1;
    v41 = v40 - 1;
    if ( v35 )
    {
      if ( v41 )
      {
        __fastfail(0xEu);
      }
      InetCleanupClient(v39);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      *(_QWORD *)v52.Data4 = 0LL;
      *(_QWORD *)&v52.Data1 = v4;
      LODWORD(v47) = 1;
      EtwEx_tidActivityInfo(v39, &ActivityStop, &v52, v38, v47);
    }
    v42 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
    v43 = (_LOOKASIDE_LIST_EX *)((char *)TcpEndpointPool + (v42 | 0x40));
    if ( !*((_BYTE *)TcpEndpointPool + v42 + 176) )
    {
      PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, (__int64)v43);
    }
    ExFreeToLookasideListEx(v43, v4);
  }
  while ( a1 );
}
