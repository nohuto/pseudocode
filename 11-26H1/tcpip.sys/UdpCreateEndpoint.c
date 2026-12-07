/*
 * XREFs of UdpCreateEndpoint
 * Callers:
 *     UdpTlProviderEndpointCalloutRoutine
 *     UdpTlProviderMessageCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     _InetDereferenceAf
 *     _InetFindAndReferenceCompartmentAf
 *     InetFindAndReferenceAf
 *     InetGetClientProcess
 *     InetGetProcessTag
 *     McTemplateK0pqqqqx_EtwWriteTransfer
 *     TcpipEtwTransferActivity
 *     TcpipTraceActivityIDStart
 *     UdpCloseEndpoint
 *     UdpCreateEndpointWorkQueueRoutine
 */

__int64 __fastcall UdpCreateEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5,
        _KPROCESS *Object,
        PVOID a7,
        __int64 a8)
{
  _KPROCESS *v8; // rdi
  int v10; // esi
  __int64 v13; // rbx
  PVOID Pool2; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned __int64 v17; // rsi
  PVOID ClientProcess; // rax
  struct _KTHREAD *CurrentThread; // rcx
  int ProcessObjectCompartmentId; // eax
  int v21; // ebp
  __int64 v22; // rax
  unsigned int v24; // ebx
  ULONGLONG v25; // rax
  unsigned int ProcessId; // eax
  __int64 v27; // rcx
  unsigned int v28; // edi
  int v29; // ebx
  ULONGLONG ProcessStartKey; // rax
  unsigned __int128 v31; // [rsp+50h] [rbp-58h] BYREF

  v8 = Object;
  v10 = a4;
  v13 = InetFindAndReferenceAf((__int64)&UdpInetTransport, a4);
  if ( v13 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x188uLL, 'ApdU');
    v17 = (unsigned __int64)Pool2;
    if ( !Pool2 )
    {
      InetDereferenceAf(v13);
      return 3221225495LL;
    }
    TcpipTraceActivityIDStart((__int64)Pool2, 2, v15, v16);
    KeInitializeSpinLock((PKSPIN_LOCK)v17);
    *(_DWORD *)(v17 + 8) = 0;
    KeInitializeSemaphore((PRKSEMAPHORE)(v17 + 328), 1, 1);
    *(_QWORD *)(v17 + 16) = 1LL;
    *(_QWORD *)(v17 + 40) = v13;
    *(_QWORD *)(v17 + 112) = v13;
    *(_QWORD *)(v17 + 32) = a1;
    if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(v13 + 24) == 23 )
    {
      SystemPrng(v17 + 324, 4LL);
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(v17 + 32) + 16LL)) <= 1 )
    {
      __fastfail(0xEu);
    }
    *(_DWORD *)(v17 + 24) |= 0x10u;
    if ( Object )
    {
      ClientProcess = Object;
    }
    else
    {
      ClientProcess = InetGetClientProcess();
    }
    *(_QWORD *)(v17 + 48) = ClientProcess;
    ObfReferenceObject(ClientProcess);
    *(_QWORD *)(v17 + 56) = a7;
    if ( a7 )
    {
      ObfReferenceObject(a7);
    }
    CurrentThread = *(struct _KTHREAD **)(v17 + 56);
    if ( !CurrentThread )
    {
      if ( KeIsExecutingDpc() )
      {
        ProcessObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v17 + 48));
LABEL_13:
        v21 = ProcessObjectCompartmentId;
        v22 = InetFindAndReferenceCompartmentAf(*(_QWORD *)(v17 + 40), ProcessObjectCompartmentId);
        *(_QWORD *)(v17 + 80) = v22;
        if ( v22 )
        {
          *(_QWORD *)(v17 + 88) = InetGetProcessTag((__int64)Object, (_KTHREAD *)a7);
          *(_QWORD *)(v17 + 64) = a8;
          *(_DWORD *)(v17 + 24) |= 0x80u;
          *(_QWORD *)(v17 + 96) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          *(_OWORD *)(v17 + 232) = 0LL;
          *(_OWORD *)(v17 + 248) = 0LL;
          *(_QWORD *)(v17 + 264) = 0LL;
          *(_QWORD *)(v17 + 216) = a2;
          *(_QWORD *)(v17 + 224) = a3;
          if ( Microsoft_Windows_Networking_CorrelationEnabled && a5 )
          {
            TcpipEtwTransferActivity(v17, a5, 2);
          }
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue((__int64)&UdpCreateEndpointWorkQueue, v17 + 208);
          }
          else
          {
            *(_QWORD *)(v17 + 208) = 0LL;
            UdpCreateEndpointWorkQueueRoutine((_QWORD *)(v17 + 208));
          }
          return 259LL;
        }
        else
        {
          if ( dword_14022C424 )
          {
            v31 = 0LL;
            if ( Microsoft_Windows_TCPIPEnableBits < 0 )
            {
              ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v17 + 48));
              v27 = *(_QWORD *)(v17 + 40);
              v28 = ProcessId;
              v31 = v17;
              v29 = *(unsigned __int16 *)(v27 + 24);
              ProcessStartKey = PsGetProcessStartKey(*(PEPROCESS *)(v17 + 48));
              McTemplateK0pqqqqx_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &UDP_CREATE_ENDPOINT_COMPARTMENT_FAILURE_V1,
                (const GUID *)&v31,
                v17,
                0,
                v28,
                v21,
                v29,
                ProcessStartKey);
            }
          }
          UdpCloseEndpoint(v17, 0LL);
          return 3221225732LL;
        }
      }
      CurrentThread = KeGetCurrentThread();
    }
    ProcessObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)CurrentThread);
    goto LABEL_13;
  }
  if ( !Object )
  {
    v8 = (_KPROCESS *)InetGetClientProcess();
  }
  if ( dword_14022C424 )
  {
    v31 = 0LL;
    if ( Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      v24 = (unsigned int)PsGetProcessId(v8);
      v31 = 0uLL;
      v25 = PsGetProcessStartKey(v8);
      McTemplateK0pqqqqx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_CREATE_ENDPOINT_AF_FAILURE_V1,
        (const GUID *)&v31,
        0LL,
        0,
        v24,
        0,
        v10,
        v25);
    }
  }
  return 3221266451LL;
}
