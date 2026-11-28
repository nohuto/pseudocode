/*
 * XREFs of RawCreateEndpoint @ 0x140123EB0
 * Callers:
 *     RawCreateAndActivateEndpoint @ 0x14011CC4C (RawCreateAndActivateEndpoint.c)
 *     RawTlProviderEndpoint @ 0x140123E70 (RawTlProviderEndpoint.c)
 * Callees:
 *     RawCloseEndpoint @ 0x140004B58 (RawCloseEndpoint.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     _tlgWriteAgg @ 0x14007F5E0 (_tlgWriteAgg.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1400A5890 (_InetFindAndReferenceCompartmentAf.c)
 *     InetFindAndReferenceAf @ 0x1400A7710 (InetFindAndReferenceAf.c)
 *     InetInitializeSs @ 0x1400BC820 (InetInitializeSs.c)
 *     InetGetClientProcess @ 0x1400F18F0 (InetGetClientProcess.c)
 *     _tlgKeywordOn @ 0x140102A30 (_tlgKeywordOn.c)
 *     RawCreateEndpointWorkQueueRoutine @ 0x14011A750 (RawCreateEndpointWorkQueueRoutine.c)
 *     TcpipGetAppNameFromProcess @ 0x14015B3E8 (TcpipGetAppNameFromProcess.c)
 *     McTemplateK0pqqqqxqq_EtwWriteTransfer @ 0x14016DE3C (McTemplateK0pqqqqxqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall RawCreateEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        unsigned int a5,
        PEPROCESS Process,
        PVOID Object)
{
  struct _KPROCESS *ClientProcess; // rdi
  _QWORD *AppNameFromProcess; // rbx
  __int64 v13; // r8
  char ProcessId; // bl
  char ProcessStartKey; // al
  _QWORD *v16; // rbx
  char v17; // bl
  char v18; // al
  KSPIN_LOCK *Pool2; // rax
  __int64 v21; // r14
  struct _KTHREAD *CurrentThread; // rcx
  int ThreadObjectCompartmentId; // eax
  char v24; // r15
  __int64 v25; // rax
  unsigned __int8 v26; // al
  __int64 v27; // rcx
  char v28; // si
  int v29; // edi
  __int16 v30; // bx
  char v31; // al
  __int64 v32; // [rsp+60h] [rbp-81h] BYREF
  __int128 v33; // [rsp+68h] [rbp-79h] BYREF
  _BYTE v34[32]; // [rsp+80h] [rbp-61h] BYREF
  __int64 *v35; // [rsp+A0h] [rbp-41h]
  __int64 v36; // [rsp+A8h] [rbp-39h]
  _DWORD *v37; // [rsp+B0h] [rbp-31h]
  __int64 v38; // [rsp+B8h] [rbp-29h]
  __int64 v39; // [rsp+C0h] [rbp-21h]
  _DWORD v40[2]; // [rsp+C8h] [rbp-19h] BYREF
  __int128 *v41; // [rsp+D0h] [rbp-11h]
  __int64 v42; // [rsp+D8h] [rbp-9h]

  ClientProcess = Process;
  if ( !Process )
    ClientProcess = (struct _KPROCESS *)InetGetClientProcess();
  if ( TcpipIsVailGuest )
  {
    AppNameFromProcess = (_QWORD *)TcpipGetAppNameFromProcess(ClientProcess);
    if ( AppNameFromProcess )
    {
      if ( (unsigned int)dword_14022C448 > 5 && tlgKeywordOn((__int64)&dword_14022C448, 0x400000000000LL) )
      {
        v32 = 1LL;
        v35 = &v32;
        v36 = 8LL;
        v37 = v40;
        v39 = AppNameFromProcess[1];
        v40[0] = *(unsigned __int16 *)AppNameFromProcess;
        v41 = &v33;
        v38 = 2LL;
        v40[1] = 0;
        *(_QWORD *)&v33 = 0x2000000LL;
        v42 = 8LL;
        tlgWriteAgg((__int64)&dword_14022C448, (unsigned __int8 *)dword_1401FC87A, v13, 6u, (PEVENT_DATA_DESCRIPTOR)v34);
      }
      ExFreePoolWithTag(AppNameFromProcess, 0x4E416354u);
    }
  }
  if ( a5 >= 0x100 )
  {
    if ( dword_14022C424 )
    {
      v33 = 0LL;
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        ProcessId = (unsigned __int8)PsGetProcessId(ClientProcess);
        v33 = 0uLL;
        ProcessStartKey = PsGetProcessStartKey(ClientProcess);
        McTemplateK0pqqqqxqq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&RAW_CREATE_ENDPOINT_FAILURE,
          (unsigned int)&v33,
          0,
          a4,
          a5,
          1,
          ProcessId,
          ProcessStartKey,
          4,
          19);
      }
    }
    return 3221266451LL;
  }
  v16 = (_QWORD *)InetFindAndReferenceAf((__int64)&RawInetTransport, a4);
  if ( !v16 )
  {
    if ( dword_14022C424 )
    {
      v33 = 0LL;
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v17 = (unsigned __int8)PsGetProcessId(ClientProcess);
        v33 = 0uLL;
        v18 = PsGetProcessStartKey(ClientProcess);
        McTemplateK0pqqqqxqq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&RAW_CREATE_ENDPOINT_FAILURE,
          (unsigned int)&v33,
          0,
          a4,
          a5,
          1,
          v17,
          v18,
          1,
          19);
      }
    }
    return 3221266451LL;
  }
  Pool2 = (KSPIN_LOCK *)ExAllocatePool2(64LL, 256LL, 1165451602LL);
  v21 = (__int64)Pool2;
  if ( !Pool2 )
  {
    InetDereferenceAf(v16);
    return 3221225495LL;
  }
  KeInitializeSpinLock(Pool2);
  *(_DWORD *)(v21 + 8) = 0;
  KeInitializeSemaphore((PRKSEMAPHORE)(v21 + 224), 1, 1);
  *(_QWORD *)(v21 + 56) = v16;
  *(_DWORD *)(v21 + 16) = 1;
  *(_QWORD *)(v21 + 48) = a1;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 16)) <= 1 )
    __fastfail(0xEu);
  *(_DWORD *)(v21 + 64) = a5;
  *(_QWORD *)(v21 + 40) = v21 + 32;
  *(_QWORD *)(v21 + 32) = v21 + 32;
  *(_QWORD *)(v21 + 72) = ClientProcess;
  ObfReferenceObject(ClientProcess);
  *(_QWORD *)(v21 + 80) = Object;
  if ( Object )
    ObfReferenceObject(Object);
  CurrentThread = *(struct _KTHREAD **)(v21 + 80);
  if ( CurrentThread )
    goto LABEL_25;
  if ( !(unsigned int)KeIsExecutingDpc() )
  {
    CurrentThread = KeGetCurrentThread();
LABEL_25:
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread);
    goto LABEL_29;
  }
  ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v21 + 72));
LABEL_29:
  v24 = ThreadObjectCompartmentId;
  v25 = InetFindAndReferenceCompartmentAf(*(_QWORD *)(v21 + 56), ThreadObjectCompartmentId);
  *(_QWORD *)(v21 + 96) = v25;
  if ( v25 )
  {
    *(_DWORD *)(v21 + 24) |= 0x20u;
    InetInitializeSs(v21 + 168, 0LL, 0LL);
    *(_QWORD *)(v21 + 152) = a2;
    *(_QWORD *)(v21 + 160) = a3;
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&unk_1402308B0, v21 + 144);
    }
    else
    {
      *(_QWORD *)(v21 + 144) = 0LL;
      RawCreateEndpointWorkQueueRoutine((_QWORD *)(v21 + 144));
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
        v26 = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v21 + 72));
        v27 = *(_QWORD *)(v21 + 56);
        v28 = v26;
        v29 = *(_DWORD *)(v21 + 64);
        v33 = (unsigned __int64)v21;
        v30 = *(_WORD *)(v27 + 24);
        v31 = PsGetProcessStartKey(*(_QWORD *)(v21 + 72));
        McTemplateK0pqqqqxqq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&RAW_CREATE_ENDPOINT_FAILURE,
          (unsigned int)&v33,
          v21,
          v30,
          v29,
          v24,
          v28,
          v31,
          2,
          4);
      }
    }
    RawCloseEndpoint(v21, 0LL);
    return 3221225732LL;
  }
}
