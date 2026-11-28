/*
 * XREFs of TcpCreateListener @ 0x140125A08
 * Callers:
 *     TcpTlProviderListenCalloutRoutine @ 0x1401259E0 (TcpTlProviderListenCalloutRoutine.c)
 * Callees:
 *     TcpCloseListener @ 0x140003B2C (TcpCloseListener.c)
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x140024150 (TcpCreateListenerWorkQueueRoutine.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     TcpipEtwTransferActivity @ 0x14005615C (TcpipEtwTransferActivity.c)
 *     RhAppendHistory @ 0x140064310 (RhAppendHistory.c)
 *     TcpCloseEndpoint @ 0x1400665F0 (TcpCloseEndpoint.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1400A7710 (InetFindAndReferenceAf.c)
 *     InetInitializeSs @ 0x1400BC820 (InetInitializeSs.c)
 *     TcpipTraceActivityIDStart @ 0x1400F1020 (TcpipTraceActivityIDStart.c)
 *     InetGetProcessTag @ 0x1400F1090 (InetGetProcessTag.c)
 *     InetGetClientProcess @ 0x1400F18F0 (InetGetClientProcess.c)
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer @ 0x14011FC34 (McTemplateK0pqbr1qqqqx_EtwWriteTransfer.c)
 *     TcpInitializeOptions @ 0x140141070 (TcpInitializeOptions.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall TcpCreateListener(__int64 a1, __int64 a2)
{
  int v2; // ebp
  __int64 v5; // rdi
  _QWORD *v7; // r14
  char v8; // bp
  ADDRESS_FAMILY **v9; // r15
  struct _KPROCESS *ClientProcess; // rbp
  unsigned int ProcessId; // edi
  int v12; // ebx
  __int64 ProcessStartKey; // rax
  __int64 Pool2; // rax
  __int64 v15; // rbx
  PVOID v16; // rax
  __int64 v17; // rdx
  int v18; // r8d
  void *v19; // rcx
  void *v20; // r14
  _WORD *v21; // rax
  UCHAR v22; // al
  const void *v23; // rdx
  __int64 v24; // rdx
  void *v25; // rcx
  GUID v26; // [rsp+60h] [rbp-48h] BYREF

  v2 = *(_DWORD *)(a2 + 16);
  if ( v2 >= 0 )
  {
    v9 = (ADDRESS_FAMILY **)(a2 + 64);
    v7 = (_QWORD *)InetFindAndReferenceAf((__int64)&TcpInetTransport, **(_WORD **)(a2 + 64));
    if ( !v7 )
    {
      ClientProcess = *(struct _KPROCESS **)(a2 + 40);
      if ( !ClientProcess )
        ClientProcess = (struct _KPROCESS *)InetGetClientProcess();
      if ( dword_14022C424 && (byte_140236824 & 0x40) != 0 )
      {
        *(_QWORD *)&v26.Data1 = *(_QWORD *)(a2 + 32);
        *(_QWORD *)v26.Data4 = 0LL;
        ProcessId = (unsigned int)PsGetProcessId(ClientProcess);
        v12 = SOCKADDR_SIZE(**v9);
        ProcessStartKey = PsGetProcessStartKey(ClientProcess);
        McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_LISTENER_ACTIVATION_FAILED_AF_V1,
          &v26,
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
      return 3221225659LL;
    v7 = *(_QWORD **)(v5 + 32);
    CarAcquireCacheAwareReference(v7[2], 1);
    v8 = v2 & 1;
  }
  Pool2 = ExAllocatePool2(64LL, 336LL, 1282433876LL);
  v15 = Pool2;
  if ( !Pool2 )
  {
    InetDereferenceAf(v7);
    if ( v5 )
    {
      if ( !v8 )
        TcpCloseEndpoint((_BYTE *)v5, 0LL);
    }
    return 3221225495LL;
  }
  if ( !RtlCreateHashTable((PRTL_DYNAMIC_HASH_TABLE *)(Pool2 + 232), 6u, 0) )
  {
    InetDereferenceAf(v7);
    if ( v5 && !v8 )
      TcpCloseEndpoint((_BYTE *)v5, 0LL);
    ExFreePoolWithTag((PVOID)v15, 0);
    return 3221225495LL;
  }
  TcpipTraceActivityIDStart(v15);
  KeInitializeSpinLock((PKSPIN_LOCK)(v15 + 8));
  *(_DWORD *)(v15 + 16) = 0;
  ExInitializeRundownProtection((PEX_RUNDOWN_REF)v15);
  *(_QWORD *)(v15 + 24) = 1LL;
  *(_QWORD *)(v15 + 48) = v7;
  *(_QWORD *)(v15 + 112) = v7;
  *(_QWORD *)(v15 + 40) = a1;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 16)) <= 1 )
    __fastfail(0xEu);
  *(_QWORD *)(v15 + 216) = *(_QWORD *)(a2 + 88);
  *(_QWORD *)(v15 + 224) = *(_QWORD *)(a2 + 72);
  if ( !v5 )
  {
    v16 = *(PVOID *)(a2 + 40);
    if ( !v16 )
      v16 = InetGetClientProcess();
    *(_QWORD *)(v15 + 56) = v16;
    ObfReferenceObject(v16);
    *(_QWORD *)(v15 + 80) = InetGetProcessTag(*(_QWORD *)(a2 + 40), *(struct _KTHREAD **)(a2 + 48));
    KeQuerySystemTimePrecise(v15 + 72);
    TcpInitializeOptions(v7, v15 + 240);
    InetInitializeSs(v15 + 280, 0LL, 0LL);
    if ( !Microsoft_Windows_Networking_CorrelationEnabled )
      goto LABEL_33;
    v17 = *(_QWORD *)(a2 + 32);
    if ( !v17 )
      goto LABEL_33;
    v18 = 7;
    goto LABEL_32;
  }
  v19 = *(void **)(v5 + 40);
  *(_QWORD *)(v15 + 56) = v19;
  ObfReferenceObject(v19);
  *(_QWORD *)(v15 + 80) = *(_QWORD *)(v5 + 72);
  *(_QWORD *)(v15 + 72) = *(_QWORD *)(v5 + 64);
  *(_OWORD *)(v15 + 240) = *(_OWORD *)(v5 + 168);
  *(_OWORD *)(v15 + 256) = *(_OWORD *)(v5 + 184);
  *(_QWORD *)(v15 + 272) = *(_QWORD *)(v5 + 200);
  InetInitializeSs(v15 + 280, *(_QWORD *)(v5 + 32), (__int64 *)(v5 + 208));
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v18 = 8;
    v17 = v5;
LABEL_32:
    TcpipEtwTransferActivity(v15, v17, v18);
  }
LABEL_33:
  if ( (*(_DWORD *)(a2 + 16) & 2) != 0 )
    *(_BYTE *)(v15 + 278) |= 0x40u;
  if ( v5 && (*(_DWORD *)(v5 + 16) & 1) != 0 )
  {
    v20 = 0LL;
  }
  else
  {
    v21 = (_WORD *)ExAllocatePool2(64LL, 28LL, 1397515092LL);
    v20 = v21;
    if ( !v21 )
    {
      if ( v5 && !v8 )
        TcpCloseEndpoint((_BYTE *)v5, 0LL);
      TcpCloseListener(v15, 0LL);
      return 3221225495LL;
    }
    *v21 = **(_WORD **)(a2 + 64);
    v22 = SOCKADDR_SIZE(**(_WORD **)(a2 + 64));
    memmove(v20, v23, v22);
  }
  *(_QWORD *)(v15 + 160) = *(_QWORD *)a2;
  *(_QWORD *)(v15 + 168) = *(_QWORD *)(a2 + 8);
  *(_BYTE *)(v15 + 184) = v8;
  *(_QWORD *)(v15 + 176) = v5;
  if ( v5 )
  {
    v24 = _InterlockedIncrement64((volatile signed __int64 *)(v5 + 8));
    if ( v24 <= 1 )
      KeBugCheck(0x1Cu);
    if ( EndpointReferenceHistory )
      RhAppendHistory((int *)EndpointReferenceHistory, v24, v5);
  }
  v25 = *(void **)(a2 + 48);
  *(_QWORD *)(v15 + 192) = v25;
  if ( v25 )
    ObfReferenceObject(v25);
  *(_QWORD *)(v15 + 208) = v20;
  if ( !v5 )
    v5 = a2;
  *(_QWORD *)(v15 + 64) = *(_QWORD *)(v5 + 56);
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue(&TcpCreateListenerWorkQueue, v15 + 152);
  }
  else
  {
    *(_QWORD *)(v15 + 152) = 0LL;
    TcpCreateListenerWorkQueueRoutine((_QWORD *)(v15 + 152));
  }
  return 259LL;
}
