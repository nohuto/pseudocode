/*
 * XREFs of TcpUnbindListenerWorkQueueRoutine @ 0x14012E4F0
 * Callers:
 *     TcpIoControlListener @ 0x140084BD0 (TcpIoControlListener.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x140025850 (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpDereferenceListener @ 0x1400BFEA0 (TcpDereferenceListener.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1400C0238 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     InetReleasePort @ 0x1400C02C8 (InetReleasePort.c)
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer @ 0x14011FC34 (McTemplateK0pqbr1qqqqx_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall TcpUnbindListenerWorkQueueRoutine(_QWORD *P)
{
  _QWORD *v2; // rbp
  PVOID v3; // r15
  __int64 v4; // rdi
  int v5; // eax
  KIRQL v6; // r14
  ADDRESS_FAMILY v7; // cx
  int v8; // edx
  int v9; // ebx
  char *v10; // rax
  PERESOURCE *CompartmentContext; // rax
  __int64 v12; // rdx
  __int64 v13; // [rsp+20h] [rbp-A8h]
  __int64 v14; // [rsp+28h] [rbp-A0h]
  __int64 v15; // [rsp+30h] [rbp-98h]
  __int64 v16; // [rsp+38h] [rbp-90h]
  __int64 v17; // [rsp+40h] [rbp-88h]
  __int64 v18; // [rsp+48h] [rbp-80h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-68h] BYREF
  GUID v20; // [rsp+78h] [rbp-50h] BYREF

  do
  {
    v2 = P;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v3 = P;
    v4 = P[1];
    P = (_QWORD *)*P;
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)v4);
    ExRundownCompleted((PEX_RUNDOWN_REF)v4);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 8), &LockHandle);
    while ( *(_DWORD *)(v4 + 16) )
      ;
    v5 = *(_DWORD *)(v4 + 32);
    if ( (v5 & 1) != 0 )
    {
      *(_DWORD *)(v4 + 32) = v5 & 0xFFFFFFFE;
      if ( (byte_140236824 & 0x40) != 0 )
      {
        v6 = KfRaiseIrql(2u);
        if ( dword_14022C424 )
        {
          v20 = 0LL;
          if ( (byte_140236824 & 0x40) != 0 )
          {
            if ( (*(_DWORD *)(v4 + 32) & 8) != 0 )
              v7 = 23;
            else
              v7 = *(_WORD *)(*(_QWORD *)(v4 + 48) + 24LL);
            *(_QWORD *)&v20.Data1 = v4;
            v9 = SOCKADDR_SIZE(v7);
            v10 = InetFormatLocalSockAddrAtDispatchLevel(
                    *(_QWORD *)(v4 + 48),
                    v8 != 0,
                    *(_QWORD *)(v4 + 104),
                    *(_WORD *)(v4 + 122));
            LODWORD(v18) = 0;
            LODWORD(v17) = 0;
            LODWORD(v16) = 0;
            LODWORD(v15) = 0;
            LODWORD(v13) = v9;
            McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_LISTENER_UNBOUND_V1,
              &v20,
              v4,
              v13,
              v10,
              v15,
              v16,
              v17,
              v18,
              0LL);
          }
        }
        KeLowerIrql(v6);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v4 + 96));
      InetReleasePort(*CompartmentContext, *(_WORD *)(v4 + 122), v4 + 128, *(_QWORD *)(v4 + 104));
      if ( dword_14022C424 )
      {
        v20 = 0LL;
        if ( (byte_140236826 & 0x10) != 0 )
        {
          LODWORD(v14) = 0;
          LOWORD(v13) = __ROR2__(*(_WORD *)(v4 + 122), 8);
          *(_QWORD *)&v20.Data1 = v4;
          McTemplateK0phqp_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_RELEASE_PORT,
            &v20,
            v4,
            v13,
            v14,
            0LL);
        }
      }
      _InterlockedDecrement(&TcpListenerCount);
      v12 = 0LL;
    }
    else
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v12 = 3221226041LL;
    }
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))v2[2])(v2[3], v12, 0LL);
    TcpDereferenceListener(v2[1]);
    ExFreePoolWithTag(v3, 0x574C6354u);
  }
  while ( P );
}
