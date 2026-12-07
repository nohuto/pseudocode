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

void __fastcall TcpCleanupEndpointWorkQueueRoutine(_QWORD *a1, __int64 a2)
{
  unsigned int v3; // r12d
  _QWORD *v4; // rbx
  _QWORD *v5; // rsi
  _QWORD *v6; // r14
  int v7; // eax
  __int64 v8; // rdi
  __int64 v9; // rax
  PIO_WORKITEM *v10; // rcx
  __int64 v11; // rax
  __int64 (__fastcall *v12)(); // rax
  __int64 v13; // rcx
  int *v14; // rax
  int v15; // esi
  PKSPIN_LOCK v16; // rdi
  volatile signed __int32 *CompartmentUnderLock; // rsi
  _ERESOURCE **v18; // rax
  __int64 v19; // r15
  unsigned int v20; // r13d
  _ERESOURCE *v21; // rsi
  int v22; // eax
  int v23; // r14d
  void (__fastcall *v24)(_QWORD, _QWORD); // rax
  _DWORD *v25; // rdi
  void *v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rcx
  void *v29; // rcx
  unsigned __int64 v30; // rdi
  __int64 v31; // rax
  PIO_WORKITEM *v32; // rcx
  __int64 v33; // rax
  __int64 (__fastcall *v34)(); // rax
  signed __int64 v35; // rax
  bool v36; // cc
  signed __int64 v37; // rax
  void *v38; // rcx
  __int64 v39; // r9
  __int64 v40; // rcx
  signed __int64 v41; // rax
  signed __int64 v42; // rax
  unsigned __int64 v43; // r8
  _LOOKASIDE_LIST_EX *v44; // rbx
  __int64 v45; // r8
  void *v46; // rdx
  __int64 *v47; // rdi
  __int64 v48; // [rsp+20h] [rbp-69h]
  KIRQL v49[4]; // [rsp+30h] [rbp-59h] BYREF
  unsigned int v50; // [rsp+34h] [rbp-55h] BYREF
  _QWORD *v51; // [rsp+38h] [rbp-51h]
  _QWORD *v52; // [rsp+40h] [rbp-49h]
  GUID v53; // [rsp+50h] [rbp-39h] BYREF
  _OWORD v54[2]; // [rsp+60h] [rbp-29h] BYREF
  __int128 v55; // [rsp+80h] [rbp-9h]

  v3 = 0;
  do
  {
    v4 = a1;
    v5 = a1 - 18;
    v6 = a1;
    a1 = (_QWORD *)*a1;
    v52 = a1;
    v7 = *((_DWORD *)v4 - 32);
    v51 = v5;
    if ( (v7 & 0x20) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"TCP_ENDPOINT was cleaned up without being closed");
    }
    if ( (*(_DWORD *)(v4 - 16) & 3) == 1 )
    {
      _InterlockedDecrement(&TcpBoundEndpointCount);
      v45 = *(v4 - 6);
      if ( v45 )
      {
        TcpCheckAndDeplumbWakePattern(*(v4 - 14), *(v4 - 5), v45, *((_WORD *)v4 - 15), (__int64)(v6 + 3));
      }
    }
    v8 = *(v4 - 6);
    if ( v8 )
    {
      v9 = *(v4 - 5);
      *((_QWORD *)&v54[1] + 1) = *(v4 - 6);
      *(_OWORD *)((char *)v54 + 8) = 0LL;
      v10 = *(PIO_WORKITEM **)(v9 + 40);
      v11 = *(_QWORD *)(v9 + 48);
      v55 = 0LL;
      *(_QWORD *)&v54[0] = v10;
      v12 = *(__int64 (__fastcall **)())(v11 + 152);
      if ( v12 == IpNlpDereferenceLocalAddress )
      {
        IppDereferenceNlClient(v10);
        IppDereferenceLocalAddress(v8);
      }
      else
      {
        ((void (__fastcall *)(_OWORD *))v12)(v54);
      }
    }
    v13 = *(v4 - 5);
    if ( v13 != *(v4 - 14) )
    {
      InetDereferenceAf(v13);
    }
    v14 = (int *)*(v4 - 7);
    if ( v14 )
    {
      v15 = *v14;
      v16 = TcpCompartmentSet;
      v49[0] = 0;
      v50 = 0;
      if ( v15 == 1 )
      {
        CompartmentUnderLock = (volatile signed __int32 *)TcpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(TcpCompartmentSet, &v50, v49);
        CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v16, v15, 0);
        RtlReleaseScalableReadLock((__int64)v16, v50, v49[0]);
      }
      v18 = (_ERESOURCE **)*((_QWORD *)CompartmentUnderLock + 4);
      v19 = (__int64)v51;
      v20 = 5;
      memset(v54, 0, sizeof(v54));
      v50 = 5;
      v21 = *v18;
      *(_QWORD *)&v55 = 0LL;
      do
      {
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(v21, 1u);
        if ( PortTrackerEnabled )
        {
          v22 = DeleteExclusionsByKey((RTL_BITMAP *)v21, v19, (__int64)v54, 5u, &v50);
          v20 = v50;
        }
        else
        {
          v22 = DeleteExclusionsByKey((RTL_BITMAP *)v21, v19, 0LL, 0, 0LL);
        }
        v23 = v22;
        ExReleaseResourceLite(v21);
        KeLeaveCriticalRegion();
        if ( PortTrackerEnabled )
        {
          if ( v20 )
          {
            do
            {
              v47 = (__int64 *)v54 + v3;
              PtClientReleasePortRange(*v47);
              ++v3;
              *v47 = 0LL;
            }
            while ( v3 < v20 );
          }
          v3 = 0;
        }
      }
      while ( v23 == 261 );
      a1 = v52;
      v5 = v51;
      v6 = v4;
    }
    v24 = (void (__fastcall *)(_QWORD, _QWORD))v4[1];
    if ( v24 )
    {
      v24(v4[2], 0LL);
    }
    v25 = (_DWORD *)*(v4 - 8);
    if ( v25 )
    {
      QimInspectCleanupEndpoint(*(v4 - 8), a2);
      WfpStreamEndpointCleanupBegin((__int64)v25);
      WfpAleEndpointTeardownHandler(v25);
    }
    v26 = (void *)v4[8];
    if ( v26 )
    {
      InetCleanupSessionInformationAf(*(v4 - 14), v26);
    }
    v27 = v4[11];
    if ( v27 )
    {
      v46 = (void *)v4[10];
      if ( v46 )
      {
        InetCleanupSessionInformationAf(v27, v46);
      }
      InetDereferenceAf(v4[11]);
    }
    v28 = *(v4 - 11);
    if ( v28 )
    {
      ObDereferenceSecurityDescriptor(v28, 1LL);
    }
    v29 = (void *)*(v4 - 12);
    if ( v29 )
    {
      ObfDereferenceObject(v29);
    }
    ObfDereferenceObject((PVOID)*(v4 - 13));
    v30 = *(v4 - 7);
    if ( v30 )
    {
      v31 = *(v4 - 14);
      *(_OWORD *)((char *)v54 + 8) = v30;
      v32 = *(PIO_WORKITEM **)(v31 + 40);
      v33 = *(_QWORD *)(v31 + 48);
      *(_QWORD *)&v54[0] = v32;
      v34 = *(__int64 (__fastcall **)())(v33 + 224);
      if ( v34 == IpNlpDereferenceCompartment )
      {
        IppDereferenceNlClient(v32);
        v35 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v30 + 32), 0xFFFFFFFFFFFFFFFFuLL);
        v36 = v35 <= 1;
        v37 = v35 - 1;
        if ( v36 )
        {
          if ( v37 )
          {
            __fastfail(0xEu);
          }
          IoQueueWorkItem(
            *(PIO_WORKITEM *)(v30 + 128),
            IppCleanupCompartmentWorkerRoutine,
            DelayedWorkQueue,
            (PVOID)v30);
        }
      }
      else
      {
        ((void (__fastcall *)(_OWORD *))v34)(v54);
      }
    }
    if ( v6[18] )
    {
      NetioNrtDisassociateContext((__int64)v5);
    }
    v38 = (void *)v4[19];
    if ( v38 )
    {
      ExFreePoolWithTag(v38, 'ITcT');
    }
    InetDereferenceAf(*(v4 - 14));
    v40 = *(v4 - 15);
    v41 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v40 + 16), 0xFFFFFFFFFFFFFFFFuLL);
    v36 = v41 <= 1;
    v42 = v41 - 1;
    if ( v36 )
    {
      if ( v42 )
      {
        __fastfail(0xEu);
      }
      InetCleanupClient(v40);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      *(_QWORD *)v53.Data4 = 0LL;
      *(_QWORD *)&v53.Data1 = v5;
      LODWORD(v48) = 1;
      EtwEx_tidActivityInfo(v40, &ActivityStop, &v53, v39, v48);
    }
    v43 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
    v44 = (_LOOKASIDE_LIST_EX *)((char *)TcpEndpointPool + (v43 | 0x40));
    if ( !*((_BYTE *)TcpEndpointPool + v43 + 176) )
    {
      PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, (__int64)v44);
    }
    ExFreeToLookasideListEx(v44, v5);
  }
  while ( a1 );
}
