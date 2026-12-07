/*
 * XREFs of TcpCreateListener
 * Callers:
 *     TcpTlProviderListenCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     _InetDereferenceAf
 *     CarAcquireCacheAwareReference
 *     InetFindAndReferenceAf
 *     InetGetClientProcess
 *     InetGetProcessTag
 *     InetInitializeSs
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer
 *     memmove
 *     RhAppendHistory
 *     SOCKADDR_SIZE
 *     TcpCloseEndpoint
 *     TcpCloseListener
 *     TcpCreateListenerWorkQueueRoutine
 *     TcpInitializeOptions
 *     TcpipEtwTransferActivity
 *     TcpipTraceActivityIDStart
 */

__int64 __fastcall TcpCreateListener(__int64 a1, __int64 a2)
{
  int v2; // ebp
  __int64 v5; // rdi
  __int64 v7; // r14
  char v8; // bp
  ADDRESS_FAMILY **v9; // r15
  _KPROCESS *ClientProcess; // rbp
  unsigned int ProcessId; // edi
  int v12; // ebx
  ULONGLONG ProcessStartKey; // rax
  PRTL_DYNAMIC_HASH_TABLE *Pool2; // rax
  __int64 v15; // rbx
  __int64 v16; // r8
  __int64 v17; // r9
  PVOID v18; // rax
  __int64 v19; // rdx
  int v20; // r8d
  void *v21; // rcx
  void *v22; // r14
  _WORD *v23; // rax
  UCHAR v24; // al
  const void *v25; // rdx
  __int64 v26; // rdx
  void *v27; // rcx
  GUID v28; // [rsp+60h] [rbp-48h] BYREF

  v2 = *(_DWORD *)(a2 + 16);
  if ( v2 >= 0 )
  {
    v9 = (ADDRESS_FAMILY **)(a2 + 64);
    v7 = InetFindAndReferenceAf((__int64)&TcpInetTransport, **(_WORD **)(a2 + 64));
    if ( !v7 )
    {
      ClientProcess = *(_KPROCESS **)(a2 + 40);
      if ( !ClientProcess )
      {
        ClientProcess = (_KPROCESS *)InetGetClientProcess();
      }
      if ( dword_14022C424 && (unk_140236824 & 0x40) != 0 )
      {
        *(_QWORD *)&v28.Data1 = *(_QWORD *)(a2 + 32);
        *(_QWORD *)v28.Data4 = 0LL;
        ProcessId = (unsigned int)PsGetProcessId(ClientProcess);
        v12 = SOCKADDR_SIZE(**v9);
        ProcessStartKey = PsGetProcessStartKey(ClientProcess);
        McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_LISTENER_ACTIVATION_FAILED_AF_V1,
          &v28,
          0LL,
          v12,
          v9,
          0,
          ProcessId,
          0,
          0,
          ProcessStartKey);
      }
      return 3221266451LL;
    }
    v5 = 0LL;
    v8 = 0;
  }
  else
  {
    v5 = *(_QWORD *)(a2 + 24);
    if ( (*(_BYTE *)(v5 + 205) & 1) != 0 )
    {
      return 3221225659LL;
    }
    v7 = *(_QWORD *)(v5 + 32);
    CarAcquireCacheAwareReference(*(_QWORD *)(v7 + 16), 1);
    v8 = v2 & 1;
  }
  Pool2 = (PRTL_DYNAMIC_HASH_TABLE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x150uLL, 'LpcT');
  v15 = (__int64)Pool2;
  if ( !Pool2 )
  {
    InetDereferenceAf(v7);
    if ( v5 )
    {
      if ( !v8 )
      {
        TcpCloseEndpoint((PKSPIN_LOCK)v5, 0LL);
      }
    }
    return 3221225495LL;
  }
  if ( !RtlCreateHashTable(Pool2 + 29, 6u, 0) )
  {
    InetDereferenceAf(v7);
    if ( v5 && !v8 )
    {
      TcpCloseEndpoint((PKSPIN_LOCK)v5, 0LL);
    }
    ExFreePoolWithTag((PVOID)v15, 0);
    return 3221225495LL;
  }
  TcpipTraceActivityIDStart(v15, 3, v16, v17);
  KeInitializeSpinLock((PKSPIN_LOCK)(v15 + 8));
  *(_DWORD *)(v15 + 16) = 0;
  ExInitializeRundownProtection((PEX_RUNDOWN_REF)v15);
  *(_QWORD *)(v15 + 24) = 1LL;
  *(_QWORD *)(v15 + 48) = v7;
  *(_QWORD *)(v15 + 112) = v7;
  *(_QWORD *)(v15 + 40) = a1;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 16)) <= 1 )
  {
    __fastfail(0xEu);
  }
  *(_QWORD *)(v15 + 216) = *(_QWORD *)(a2 + 88);
  *(_QWORD *)(v15 + 224) = *(_QWORD *)(a2 + 72);
  if ( !v5 )
  {
    v18 = *(PVOID *)(a2 + 40);
    if ( !v18 )
    {
      v18 = InetGetClientProcess();
    }
    *(_QWORD *)(v15 + 56) = v18;
    ObfReferenceObject(v18);
    *(_QWORD *)(v15 + 80) = InetGetProcessTag(*(_QWORD *)(a2 + 40), *(_KTHREAD **)(a2 + 48));
    KeQuerySystemTimePrecise((PLARGE_INTEGER)(v15 + 72));
    TcpInitializeOptions((_BYTE *)v7, v15 + 240);
    InetInitializeSs(v15 + 280, 0LL, 0LL);
    if ( !Microsoft_Windows_Networking_CorrelationEnabled )
    {
      goto LABEL_33;
    }
    v19 = *(_QWORD *)(a2 + 32);
    if ( !v19 )
    {
      goto LABEL_33;
    }
    v20 = 7;
    goto LABEL_32;
  }
  v21 = *(void **)(v5 + 40);
  *(_QWORD *)(v15 + 56) = v21;
  ObfReferenceObject(v21);
  *(_QWORD *)(v15 + 80) = *(_QWORD *)(v5 + 72);
  *(_QWORD *)(v15 + 72) = *(_QWORD *)(v5 + 64);
  *(_OWORD *)(v15 + 240) = *(_OWORD *)(v5 + 168);
  *(_OWORD *)(v15 + 256) = *(_OWORD *)(v5 + 184);
  *(_QWORD *)(v15 + 272) = *(_QWORD *)(v5 + 200);
  InetInitializeSs(v15 + 280, *(_QWORD *)(v5 + 32), v5 + 208);
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v20 = 8;
    v19 = v5;
LABEL_32:
    TcpipEtwTransferActivity(v15, v19, v20);
  }
LABEL_33:
  if ( (*(_DWORD *)(a2 + 16) & 2) != 0 )
  {
    *(_BYTE *)(v15 + 278) |= 0x40u;
  }
  if ( v5 && (*(_DWORD *)(v5 + 16) & 1) != 0 )
  {
    v22 = 0LL;
  }
  else
  {
    v23 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1CuLL, 'SLcT');
    v22 = v23;
    if ( !v23 )
    {
      if ( v5 && !v8 )
      {
        TcpCloseEndpoint((PKSPIN_LOCK)v5, 0LL);
      }
      TcpCloseListener(v15, 0LL);
      return 3221225495LL;
    }
    *v23 = **(_WORD **)(a2 + 64);
    v24 = SOCKADDR_SIZE(**(_WORD **)(a2 + 64));
    memmove(v22, v25, v24);
  }
  *(_QWORD *)(v15 + 160) = *(_QWORD *)a2;
  *(_QWORD *)(v15 + 168) = *(_QWORD *)(a2 + 8);
  *(_BYTE *)(v15 + 184) = v8;
  *(_QWORD *)(v15 + 176) = v5;
  if ( v5 )
  {
    v26 = _InterlockedIncrement64((volatile signed __int64 *)(v5 + 8));
    if ( v26 <= 1 )
    {
      KeBugCheck(0x1Cu);
    }
    if ( EndpointReferenceHistory )
    {
      RhAppendHistory((int *)EndpointReferenceHistory, v26, v5);
    }
  }
  v27 = *(void **)(a2 + 48);
  *(_QWORD *)(v15 + 192) = v27;
  if ( v27 )
  {
    ObfReferenceObject(v27);
  }
  *(_QWORD *)(v15 + 208) = v22;
  if ( !v5 )
  {
    v5 = a2;
  }
  *(_QWORD *)(v15 + 64) = *(_QWORD *)(v5 + 56);
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue((__int64)&TcpCreateListenerWorkQueue, v15 + 152);
  }
  else
  {
    *(_QWORD *)(v15 + 152) = 0LL;
    TcpCreateListenerWorkQueueRoutine((_QWORD *)(v15 + 152));
  }
  return 259LL;
}
