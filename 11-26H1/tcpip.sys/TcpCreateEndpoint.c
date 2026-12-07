/*
 * XREFs of TcpCreateEndpoint
 * Callers:
 *     TcpTlProviderEndpointCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     _InetDereferenceAf
 *     _InetFindAndReferenceCompartmentAf
 *     InetFindAndReferenceAf
 *     InetGetProcessTag
 *     McTemplateK0qbr0qqqqx_EtwWriteTransfer
 *     memset
 *     PplpLazyInitializeLookasideList
 *     TcpCloseEndpoint
 *     TcpCreateEndpointWorkQueueRoutine
 *     TcpInitializeOptions
 *     TcpipEtwTransferActivity
 *     TcpipTraceActivityIDStart
 */

__int64 __fastcall TcpCreateEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        char a5,
        __int64 a6,
        PEPROCESS Process,
        PVOID Object,
        __int64 a9)
{
  _KPROCESS *v9; // rdi
  char v11; // si
  _BYTE *v14; // rbp
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  char v19; // bl
  char v20; // al
  __int64 v21; // r9
  unsigned __int64 v23; // rdx
  _LOOKASIDE_LIST_EX *v24; // rbx
  PVOID v25; // rax
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rsi
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  PEPROCESS CurrentProcess; // rax
  __int64 v34; // rcx
  int ThreadObjectCompartmentId; // eax
  char v36; // r14
  __int64 v37; // rax
  unsigned __int8 ProcessId; // al
  __int64 v39; // rcx
  char v40; // di
  __int16 v41; // bx
  char ProcessStartKey; // al
  __int64 v43; // r9
  int v44; // [rsp+20h] [rbp-78h]
  unsigned __int128 v45; // [rsp+50h] [rbp-48h] BYREF

  v9 = Process;
  v11 = a4;
  v14 = (_BYTE *)InetFindAndReferenceAf((__int64)&TcpInetTransport, a4);
  if ( v14 )
  {
    v23 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
    v24 = (_LOOKASIDE_LIST_EX *)((char *)TcpEndpointPool + (v23 | 0x40));
    if ( !*((_BYTE *)TcpEndpointPool + v23 + 176) )
    {
      PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, (__int64)v24);
    }
    v25 = ExAllocateFromLookasideListEx(v24);
    v28 = (__int64)v25;
    if ( v25 )
    {
      TcpipTraceActivityIDStart((__int64)v25, 1, v26, v27);
      memset((void *)v28, 0, 0x130uLL);
      KeInitializeSpinLock((PKSPIN_LOCK)v28);
      KeInitializeSemaphore((PRKSEMAPHORE)(v28 + 256), 1, 1);
      *(_QWORD *)(v28 + 8) = 1LL;
      *(_QWORD *)(v28 + 32) = v14;
      *(_QWORD *)(v28 + 104) = v14;
      *(_QWORD *)(v28 + 24) = a1;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 16)) <= 1 )
      {
        __fastfail(0xEu);
      }
      if ( Process )
      {
        CurrentProcess = Process;
      }
      else if ( KeIsExecutingDpc() )
      {
        CurrentProcess = (PEPROCESS)TcpipSystemProcess;
      }
      else
      {
        CurrentProcess = (PEPROCESS)PsGetCurrentProcess(v30, v29, v31, v32);
      }
      *(_QWORD *)(v28 + 40) = CurrentProcess;
      ObfReferenceObject(CurrentProcess);
      if ( Object )
      {
        *(_QWORD *)(v28 + 48) = Object;
        ObfReferenceObject(Object);
      }
      v34 = *(_QWORD *)(v28 + 48);
      if ( v34 )
      {
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(v34);
      }
      else if ( KeIsExecutingDpc() )
      {
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v28 + 40));
      }
      else
      {
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
      }
      v36 = ThreadObjectCompartmentId;
      v37 = InetFindAndReferenceCompartmentAf(*(_QWORD *)(v28 + 32), ThreadObjectCompartmentId);
      *(_QWORD *)(v28 + 88) = v37;
      if ( v37 )
      {
        *(_QWORD *)(v28 + 56) = a9;
        *(_QWORD *)(v28 + 72) = InetGetProcessTag((__int64)Process, (_KTHREAD *)Object);
        KeQuerySystemTimePrecise((PLARGE_INTEGER)(v28 + 64));
        TcpInitializeOptions(v14, v28 + 168);
        *(_OWORD *)(v28 + 208) = 0LL;
        *(_OWORD *)(v28 + 224) = 0LL;
        *(_QWORD *)(v28 + 240) = 0LL;
        if ( (a5 & 1) != 0 )
        {
          *(_BYTE *)(v28 + 206) |= 0x40u;
        }
        *(_QWORD *)(v28 + 152) = a2;
        *(_QWORD *)(v28 + 160) = a3;
        if ( Microsoft_Windows_Networking_CorrelationEnabled && a6 )
        {
          TcpipEtwTransferActivity(v28, a6, 1);
        }
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue((__int64)&TcpCreateEndpointWorkQueue, v28 + 144);
        }
        else
        {
          *(_QWORD *)(v28 + 144) = 0LL;
          TcpCreateEndpointWorkQueueRoutine((_QWORD *)(v28 + 144));
        }
        return 259LL;
      }
      else
      {
        if ( dword_14022C424 )
        {
          v45 = 0LL;
          if ( Microsoft_Windows_TCPIPEnableBits < 0 )
          {
            ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v28 + 40));
            v39 = *(_QWORD *)(v28 + 32);
            v40 = ProcessId;
            v45 = (unsigned __int64)v28;
            v41 = *(_WORD *)(v39 + 24);
            ProcessStartKey = PsGetProcessStartKey(*(PEPROCESS *)(v28 + 40));
            McTemplateK0qbr0qqqqx_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_CREATE_ENDPOINT_COMPARTMENT_FAILURE,
              (const GUID *)&v45,
              v43,
              v44,
              0,
              v40,
              v36,
              v41,
              ProcessStartKey);
          }
        }
        TcpCloseEndpoint((PKSPIN_LOCK)v28, 0LL);
        return 3221225732LL;
      }
    }
    else
    {
      InetDereferenceAf((__int64)v14);
      return 3221225495LL;
    }
  }
  else
  {
    if ( !Process )
    {
      if ( KeIsExecutingDpc() )
      {
        v9 = (_KPROCESS *)TcpipSystemProcess;
      }
      else
      {
        v9 = (_KPROCESS *)PsGetCurrentProcess(v16, v15, v17, v18);
      }
    }
    if ( dword_14022C424 )
    {
      v45 = 0LL;
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v19 = (unsigned __int8)PsGetProcessId(v9);
        v45 = 0uLL;
        v20 = PsGetProcessStartKey(v9);
        McTemplateK0qbr0qqqqx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CREATE_ENDPOINT_AF_FAILURE,
          (const GUID *)&v45,
          v21,
          v44,
          0,
          v19,
          0,
          v11,
          v20);
      }
    }
    return 3221266451LL;
  }
}
