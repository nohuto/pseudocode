/*
 * XREFs of TcpCreateListenerInspectComplete
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetGetCompartmentContext
 *     InetReplacePortEndpoint
 *     McTemplateK0phqp_EtwWriteTransfer
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer
 *     RhAppendHistory
 *     SOCKADDR_SIZE
 *     TcpCleanupEndpoint
 *     TcpCloseEndpoint
 *     TcpCloseListener
 *     TcpDereferenceListener
 *     TcpMppIsCandidate
 */

void __fastcall TcpCreateListenerInspectComplete(__int64 a1, int a2)
{
  char v2; // di
  __int64 v4; // r15
  void *v5; // rcx
  __int16 v7; // dx
  __int64 v8; // rbx
  KIRQL v9; // al
  int v10; // r12d
  ADDRESS_FAMILY v11; // di
  unsigned int ProcessId; // eax
  _KPROCESS *v13; // rcx
  unsigned int v14; // esi
  ULONGLONG ProcessStartKey; // rbx
  int v16; // edi
  IN_ADDR *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 *CompartmentContext; // rax
  __int64 v21; // [rsp+20h] [rbp-59h]
  __int64 v22; // [rsp+30h] [rbp-49h]
  KIRQL v23; // [rsp+60h] [rbp-19h]
  char v24; // [rsp+61h] [rbp-18h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-11h] BYREF
  unsigned __int128 v26; // [rsp+80h] [rbp+7h] BYREF

  v2 = *(_BYTE *)(a1 + 184);
  v4 = *(_QWORD *)(a1 + 176);
  v5 = *(void **)(a1 + 208);
  v24 = v2;
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  if ( a2 < 0 )
  {
    if ( *(_BYTE *)(a1 + 320) )
    {
      v18 = *(_QWORD *)(a1 + 88);
      v19 = *(_QWORD *)(a1 + 328);
      *(_QWORD *)(a1 + 328) = *(_QWORD *)(v18 + 600);
      *(_QWORD *)(v18 + 600) = v19;
      *(_QWORD *)(v18 + 352) = 0LL;
      *(_QWORD *)(*(_QWORD *)(a1 + 176) + 80LL) = *(_QWORD *)(a1 + 88);
      *(_QWORD *)(a1 + 88) = 0LL;
    }
    if ( *(_BYTE *)(a1 + 185) )
    {
      CompartmentContext = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(a1 + 96));
      InetReplacePortEndpoint(*CompartmentContext, *(_WORD *)(a1 + 122), a1 + 128, v4 + 120, 1u);
      if ( dword_14022C424 && (unk_140236826 & 0x10) != 0 )
      {
        v22 = *(_QWORD *)(a1 + 176);
        LOWORD(v21) = __ROR2__(*(_WORD *)(a1 + 122), 8);
        v26 = (unsigned __int64)a1;
        McTemplateK0phqp_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_REPLACE_PORT,
          (const GUID *)&v26,
          a1,
          v21,
          0,
          v22);
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 176) + 16LL) |= 1u;
      *(_DWORD *)(a1 + 32) &= ~1u;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(a1 + 160))(
      *(_QWORD *)(a1 + 168),
      (unsigned int)a2,
      0LL,
      0LL);
    TcpCloseListener(a1, 0LL);
  }
  else
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
    while ( *(_DWORD *)(a1 + 16) )
    {
      ;
    }
    *(_DWORD *)(a1 + 32) |= 2u;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 24)) <= 1 )
    {
      __fastfail(0xEu);
    }
    if ( (unk_140236824 & 0x40) != 0 )
    {
      v9 = KfRaiseIrql(2u);
      v23 = v9;
      if ( dword_14022C424 )
      {
        v26 = 0LL;
        if ( (unk_140236824 & 0x40) != 0 )
        {
          v10 = *(_DWORD *)(a1 + 32) & 8;
          if ( v10 )
          {
            v11 = 23;
          }
          else
          {
            v11 = *(_WORD *)(*(_QWORD *)(a1 + 48) + 24LL);
          }
          ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 56));
          v13 = *(_KPROCESS **)(a1 + 56);
          v14 = ProcessId;
          v26 = (unsigned __int64)a1;
          ProcessStartKey = PsGetProcessStartKey(v13);
          v16 = SOCKADDR_SIZE(v11);
          v17 = InetFormatLocalSockAddrAtDispatchLevel(
                  *(_QWORD *)(a1 + 48),
                  v10 != 0,
                  *(_QWORD *)(a1 + 104),
                  *(_WORD *)(a1 + 122));
          McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_LISTENER_ACTIVATED_V1,
            (const GUID *)&v26,
            a1,
            v16,
            v17,
            0,
            v14,
            0,
            0,
            ProcessStartKey);
          v9 = v23;
          v2 = v24;
        }
      }
      KeLowerIrql(v9);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    _InterlockedIncrement(&TcpListenerCount);
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64 (__fastcall **)()))(a1 + 160))(
      *(_QWORD *)(a1 + 168),
      0LL,
      a1,
      TcpTlProviderListenDispatch);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
    while ( *(_DWORD *)(a1 + 16) )
    {
      ;
    }
    v7 = *(_WORD *)(a1 + 122);
    *(_DWORD *)(a1 + 32) |= 4u;
    *(_DWORD *)(a1 + 32) ^= ((unsigned __int8)*(_DWORD *)(a1 + 32) ^ (unsigned __int8)(16 * TcpMppIsCandidate(
                                                                                              0LL,
                                                                                              v7,
                                                                                              0))) & 0x10;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    TcpDereferenceListener(a1);
  }
  if ( v4 )
  {
    if ( !v2 )
    {
      TcpCloseEndpoint((PKSPIN_LOCK)v4, 0LL);
    }
    v8 = _InterlockedDecrement64((volatile signed __int64 *)(v4 + 8));
    if ( v8 < 0 )
    {
      KeBugCheck(0x1Cu);
    }
    if ( EndpointReferenceHistory )
    {
      RhAppendHistory((int *)EndpointReferenceHistory, v8, v4);
    }
    if ( !v8 )
    {
      TcpCleanupEndpoint(v4);
    }
  }
}
