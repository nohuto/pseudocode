/*
 * XREFs of RawCreateEndpoint
 * Callers:
 *     RawCreateAndActivateEndpoint
 *     RawTlProviderEndpoint
 * Callees:
 *     __security_check_cookie
 *     _InetDereferenceAf
 *     _InetFindAndReferenceCompartmentAf
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     InetFindAndReferenceAf
 *     InetGetClientProcess
 *     InetInitializeSs
 *     McTemplateK0pqqqqxqq_EtwWriteTransfer
 *     RawCloseEndpoint
 *     RawCreateEndpointWorkQueueRoutine
 *     TcpipGetAppNameFromProcess
 */

__int64 __fastcall RawCreateEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        unsigned int a5,
        PEPROCESS Process,
        PVOID Object)
{
  _KPROCESS *ClientProcess; // rdi
  int v9; // r14d
  UNICODE_STRING *AppNameFromProcess; // rbx
  __int64 v13; // r8
  unsigned int ProcessId; // ebx
  ULONGLONG ProcessStartKey; // rax
  __int64 v16; // rbx
  KSPIN_LOCK *Pool2; // rax
  __int64 v19; // r14
  struct _KTHREAD *CurrentThread; // rcx
  int ThreadObjectCompartmentId; // eax
  int v22; // r15d
  __int64 v23; // rax
  unsigned int v24; // eax
  __int64 v25; // rcx
  unsigned int v26; // esi
  int v27; // edi
  int v28; // ebx
  ULONGLONG v29; // rax
  PEVENT_DATA_DESCRIPTOR v30; // [rsp+20h] [rbp-C1h]
  int v31; // [rsp+48h] [rbp-99h]
  __int64 v32; // [rsp+60h] [rbp-81h] BYREF
  GUID v33; // [rsp+68h] [rbp-79h] BYREF
  _EVENT_DATA_DESCRIPTOR v34; // [rsp+80h] [rbp-61h] BYREF
  __int64 *v35; // [rsp+A0h] [rbp-41h]
  __int64 v36; // [rsp+A8h] [rbp-39h]
  _DWORD *v37; // [rsp+B0h] [rbp-31h]
  __int64 v38; // [rsp+B8h] [rbp-29h]
  PWCH Buffer; // [rsp+C0h] [rbp-21h]
  _DWORD v40[2]; // [rsp+C8h] [rbp-19h] BYREF
  unsigned __int128 *v41; // [rsp+D0h] [rbp-11h]
  __int64 v42; // [rsp+D8h] [rbp-9h]

  ClientProcess = Process;
  v9 = a4;
  if ( !Process )
  {
    ClientProcess = (_KPROCESS *)InetGetClientProcess();
  }
  if ( TcpipIsVailGuest )
  {
    AppNameFromProcess = TcpipGetAppNameFromProcess((__int64)ClientProcess);
    if ( AppNameFromProcess )
    {
      if ( (unsigned int)dword_14022C448 > 5 && tlgKeywordOn((__int64)&dword_14022C448, 0x400000000000LL) )
      {
        v32 = 1LL;
        v35 = &v32;
        v36 = 8LL;
        v37 = v40;
        Buffer = AppNameFromProcess->Buffer;
        v40[0] = AppNameFromProcess->Length;
        v41 = (unsigned __int128 *)&v33;
        v38 = 2LL;
        v40[1] = 0;
        *(_QWORD *)&v33.Data1 = 0x2000000LL;
        v42 = 8LL;
        tlgWriteAgg((__int64)&dword_14022C448, (unsigned __int8 *)dword_1401FC87A, v13, 6u, (unsigned __int8 *)&v34);
      }
      ExFreePoolWithTag(AppNameFromProcess, 'NAcT');
    }
  }
  if ( a5 >= 0x100 )
  {
    if ( !dword_14022C424 )
    {
      return 3221266451LL;
    }
    v33 = 0LL;
    if ( Microsoft_Windows_TCPIPEnableBits >= 0 )
    {
      return 3221266451LL;
    }
    ProcessId = (unsigned int)PsGetProcessId(ClientProcess);
    v33 = (GUID)0LL;
    ProcessStartKey = PsGetProcessStartKey(ClientProcess);
    v31 = 4;
LABEL_17:
    LODWORD(v30) = v9;
    McTemplateK0pqqqqxqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &RAW_CREATE_ENDPOINT_FAILURE,
      &v33,
      0LL,
      v30,
      a5,
      1,
      ProcessId,
      ProcessStartKey,
      v31,
      -1073700845);
    return 3221266451LL;
  }
  v16 = InetFindAndReferenceAf((__int64)&RawInetTransport, v9);
  if ( !v16 )
  {
    if ( !dword_14022C424 )
    {
      return 3221266451LL;
    }
    v33 = 0LL;
    if ( Microsoft_Windows_TCPIPEnableBits >= 0 )
    {
      return 3221266451LL;
    }
    ProcessId = (unsigned int)PsGetProcessId(ClientProcess);
    v33 = (GUID)0LL;
    ProcessStartKey = PsGetProcessStartKey(ClientProcess);
    v31 = 1;
    goto LABEL_17;
  }
  Pool2 = (KSPIN_LOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x100uLL, 'EwaR');
  v19 = (__int64)Pool2;
  if ( !Pool2 )
  {
    InetDereferenceAf(v16);
    return 3221225495LL;
  }
  KeInitializeSpinLock(Pool2);
  *(_DWORD *)(v19 + 8) = 0;
  KeInitializeSemaphore((PRKSEMAPHORE)(v19 + 224), 1, 1);
  *(_QWORD *)(v19 + 56) = v16;
  *(_DWORD *)(v19 + 16) = 1;
  *(_QWORD *)(v19 + 48) = a1;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 16)) <= 1 )
  {
    __fastfail(0xEu);
  }
  *(_DWORD *)(v19 + 64) = a5;
  *(_QWORD *)(v19 + 40) = v19 + 32;
  *(_QWORD *)(v19 + 32) = v19 + 32;
  *(_QWORD *)(v19 + 72) = ClientProcess;
  ObfReferenceObject(ClientProcess);
  *(_QWORD *)(v19 + 80) = Object;
  if ( Object )
  {
    ObfReferenceObject(Object);
  }
  CurrentThread = *(struct _KTHREAD **)(v19 + 80);
  if ( CurrentThread )
  {
    goto LABEL_26;
  }
  if ( !KeIsExecutingDpc() )
  {
    CurrentThread = KeGetCurrentThread();
LABEL_26:
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)CurrentThread);
    goto LABEL_30;
  }
  ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v19 + 72));
LABEL_30:
  v22 = ThreadObjectCompartmentId;
  v23 = InetFindAndReferenceCompartmentAf(*(_QWORD *)(v19 + 56), ThreadObjectCompartmentId);
  *(_QWORD *)(v19 + 96) = v23;
  if ( v23 )
  {
    *(_DWORD *)(v19 + 24) |= 0x20u;
    InetInitializeSs(v19 + 168, 0LL, 0LL);
    *(_QWORD *)(v19 + 152) = a2;
    *(_QWORD *)(v19 + 160) = a3;
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue((__int64)&unk_1402308B0, v19 + 144);
    }
    else
    {
      *(_QWORD *)(v19 + 144) = 0LL;
      RawCreateEndpointWorkQueueRoutine((_QWORD *)(v19 + 144));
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
        v24 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v19 + 72));
        v25 = *(_QWORD *)(v19 + 56);
        v26 = v24;
        v27 = *(_DWORD *)(v19 + 64);
        v33 = (GUID)(unsigned __int64)v19;
        v28 = *(unsigned __int16 *)(v25 + 24);
        v29 = PsGetProcessStartKey(*(PEPROCESS *)(v19 + 72));
        LODWORD(v30) = v28;
        McTemplateK0pqqqqxqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &RAW_CREATE_ENDPOINT_FAILURE,
          &v33,
          v19,
          v30,
          v27,
          v22,
          v26,
          v29,
          2,
          -1073741564);
      }
    }
    RawCloseEndpoint(v19, 0LL);
    return 3221225732LL;
  }
}
