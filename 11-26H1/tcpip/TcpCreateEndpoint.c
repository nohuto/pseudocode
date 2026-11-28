/*
 * XREFs of TcpCreateEndpoint @ 0x140102050
 * Callers:
 *     TcpTlProviderEndpointCalloutRoutine @ 0x140101FF0 (TcpTlProviderEndpointCalloutRoutine.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x140014D28 (PplpLazyInitializeLookasideList.c)
 *     TcpipEtwTransferActivity @ 0x14005615C (TcpipEtwTransferActivity.c)
 *     TcpCloseEndpoint @ 0x1400665F0 (TcpCloseEndpoint.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1400A32D0 (TcpCreateEndpointWorkQueueRoutine.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1400A5890 (_InetFindAndReferenceCompartmentAf.c)
 *     InetFindAndReferenceAf @ 0x1400A7710 (InetFindAndReferenceAf.c)
 *     TcpipTraceActivityIDStart @ 0x1400F1020 (TcpipTraceActivityIDStart.c)
 *     InetGetProcessTag @ 0x1400F1090 (InetGetProcessTag.c)
 *     TcpInitializeOptions @ 0x140141070 (TcpInitializeOptions.c)
 *     McTemplateK0qbr0qqqqx_EtwWriteTransfer @ 0x140151E3C (McTemplateK0qbr0qqqqx_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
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
  struct _KPROCESS *v9; // rdi
  _QWORD *v13; // rbp
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // r9d
  unsigned __int64 v20; // rdx
  struct _LOOKASIDE_LIST_EX *v21; // rbx
  PVOID v22; // rax
  __int64 v23; // rsi
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  PEPROCESS CurrentProcess; // rax
  __int64 v29; // rcx
  int ThreadObjectCompartmentId; // eax
  __int64 v31; // rax
  int v32; // r9d
  __int128 v33; // [rsp+50h] [rbp-48h] BYREF

  v9 = Process;
  v13 = (_QWORD *)InetFindAndReferenceAf((__int64)&TcpInetTransport, a4);
  if ( v13 )
  {
    v20 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
    v21 = (struct _LOOKASIDE_LIST_EX *)((char *)TcpEndpointPool + (v20 | 0x40));
    if ( !*((_BYTE *)TcpEndpointPool + v20 + 176) )
      PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, (__int64)v21);
    v22 = ExAllocateFromLookasideListEx(v21);
    v23 = (__int64)v22;
    if ( v22 )
    {
      TcpipTraceActivityIDStart((__int64)v22);
      memset((void *)v23, 0, 0x130uLL);
      KeInitializeSpinLock((PKSPIN_LOCK)v23);
      KeInitializeSemaphore((PRKSEMAPHORE)(v23 + 256), 1, 1);
      *(_QWORD *)(v23 + 8) = 1LL;
      *(_QWORD *)(v23 + 32) = v13;
      *(_QWORD *)(v23 + 104) = v13;
      *(_QWORD *)(v23 + 24) = a1;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 16)) <= 1 )
        __fastfail(0xEu);
      if ( Process )
      {
        CurrentProcess = Process;
      }
      else if ( (unsigned int)KeIsExecutingDpc() )
      {
        CurrentProcess = (PEPROCESS)TcpipSystemProcess;
      }
      else
      {
        CurrentProcess = (PEPROCESS)PsGetCurrentProcess(v25, v24, v26, v27);
      }
      *(_QWORD *)(v23 + 40) = CurrentProcess;
      ObfReferenceObject(CurrentProcess);
      if ( Object )
      {
        *(_QWORD *)(v23 + 48) = Object;
        ObfReferenceObject(Object);
      }
      v29 = *(_QWORD *)(v23 + 48);
      if ( v29 )
      {
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(v29);
      }
      else if ( (unsigned int)KeIsExecutingDpc() )
      {
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v23 + 40));
      }
      else
      {
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      }
      v31 = InetFindAndReferenceCompartmentAf(*(_QWORD *)(v23 + 32), ThreadObjectCompartmentId);
      *(_QWORD *)(v23 + 88) = v31;
      if ( v31 )
      {
        *(_QWORD *)(v23 + 56) = a9;
        *(_QWORD *)(v23 + 72) = InetGetProcessTag((__int64)Process, (struct _KTHREAD *)Object);
        KeQuerySystemTimePrecise(v23 + 64);
        TcpInitializeOptions(v13, v23 + 168);
        *(_OWORD *)(v23 + 208) = 0LL;
        *(_OWORD *)(v23 + 224) = 0LL;
        *(_QWORD *)(v23 + 240) = 0LL;
        if ( (a5 & 1) != 0 )
          *(_BYTE *)(v23 + 206) |= 0x40u;
        *(_QWORD *)(v23 + 152) = a2;
        *(_QWORD *)(v23 + 160) = a3;
        if ( Microsoft_Windows_Networking_CorrelationEnabled && a6 )
          TcpipEtwTransferActivity(v23, a6, 1);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCreateEndpointWorkQueue, v23 + 144);
        }
        else
        {
          *(_QWORD *)(v23 + 144) = 0LL;
          TcpCreateEndpointWorkQueueRoutine((_QWORD *)(v23 + 144));
        }
        return 259LL;
      }
      else
      {
        if ( dword_14022C424 )
        {
          v33 = 0LL;
          if ( Microsoft_Windows_TCPIPEnableBits < 0 )
          {
            PsGetProcessId(*(PEPROCESS *)(v23 + 40));
            v33 = (unsigned __int64)v23;
            PsGetProcessStartKey(*(_QWORD *)(v23 + 40));
            McTemplateK0qbr0qqqqx_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_CREATE_ENDPOINT_COMPARTMENT_FAILURE,
              (unsigned int)&v33,
              v32);
          }
        }
        TcpCloseEndpoint((_BYTE *)v23, 0LL);
        return 3221225732LL;
      }
    }
    else
    {
      InetDereferenceAf(v13);
      return 3221225495LL;
    }
  }
  else
  {
    if ( !Process )
    {
      if ( (unsigned int)KeIsExecutingDpc() )
        v9 = (struct _KPROCESS *)TcpipSystemProcess;
      else
        v9 = (struct _KPROCESS *)PsGetCurrentProcess(v15, v14, v16, v17);
    }
    if ( dword_14022C424 )
    {
      v33 = 0LL;
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        PsGetProcessId(v9);
        v33 = 0uLL;
        PsGetProcessStartKey(v9);
        McTemplateK0qbr0qqqqx_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CREATE_ENDPOINT_AF_FAILURE,
          (unsigned int)&v33,
          v18);
      }
    }
    return 3221266451LL;
  }
}
