/*
 * XREFs of TcpCreateListenerInspectComplete @ 0x140024500
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x140024150 (TcpCreateListenerWorkQueueRoutine.c)
 * Callees:
 *     TcpCloseListener @ 0x140003B2C (TcpCloseListener.c)
 *     TcpMppIsCandidate @ 0x140024840 (TcpMppIsCandidate.c)
 *     InetReplacePortEndpoint @ 0x140024C8C (InetReplacePortEndpoint.c)
 *     InetGetCompartmentContext @ 0x140025850 (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     RhAppendHistory @ 0x140064310 (RhAppendHistory.c)
 *     TcpCleanupEndpoint @ 0x140066590 (TcpCleanupEndpoint.c)
 *     TcpCloseEndpoint @ 0x1400665F0 (TcpCloseEndpoint.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpDereferenceListener @ 0x1400BFEA0 (TcpDereferenceListener.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1400C0238 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer @ 0x14011FC34 (McTemplateK0pqbr1qqqqx_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall TcpCreateListenerInspectComplete(__int64 a1, int a2)
{
  char v2; // di
  __int64 v4; // r15
  void *v5; // rcx
  __int64 v7; // rdx
  __int64 result; // rax
  __int64 v9; // rbx
  KIRQL v10; // al
  int v11; // r12d
  ADDRESS_FAMILY v12; // di
  unsigned __int8 ProcessId; // al
  __int64 v14; // rcx
  char v15; // si
  char ProcessStartKey; // bl
  UCHAR v17; // al
  __int64 v18; // rdx
  int v19; // edi
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rdx
  _QWORD *CompartmentContext; // rax
  char v24; // [rsp+20h] [rbp-59h]
  __int64 v25; // [rsp+30h] [rbp-49h]
  KIRQL v26; // [rsp+60h] [rbp-19h]
  char v27; // [rsp+61h] [rbp-18h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-11h] BYREF
  __int128 v29; // [rsp+80h] [rbp+7h] BYREF

  v2 = *(_BYTE *)(a1 + 184);
  v4 = *(_QWORD *)(a1 + 176);
  v5 = *(void **)(a1 + 208);
  v27 = v2;
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  if ( a2 < 0 )
  {
    if ( *(_BYTE *)(a1 + 320) )
    {
      v21 = *(_QWORD *)(a1 + 88);
      v22 = *(_QWORD *)(a1 + 328);
      *(_QWORD *)(a1 + 328) = *(_QWORD *)(v21 + 600);
      *(_QWORD *)(v21 + 600) = v22;
      *(_QWORD *)(v21 + 352) = 0LL;
      *(_QWORD *)(*(_QWORD *)(a1 + 176) + 80LL) = *(_QWORD *)(a1 + 88);
      *(_QWORD *)(a1 + 88) = 0LL;
    }
    if ( *(_BYTE *)(a1 + 185) )
    {
      CompartmentContext = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(a1 + 96));
      InetReplacePortEndpoint(*CompartmentContext, *(unsigned __int16 *)(a1 + 122), a1 + 128, v4 + 120, 1);
      if ( dword_14022C424 && (byte_140236826 & 0x10) != 0 )
      {
        v25 = *(_QWORD *)(a1 + 176);
        v24 = __ROR2__(*(_WORD *)(a1 + 122), 8);
        v29 = (unsigned __int64)a1;
        McTemplateK0phqp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_REPLACE_PORT,
          (unsigned int)&v29,
          a1,
          v24,
          0,
          v25);
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 176) + 16LL) |= 1u;
      *(_DWORD *)(a1 + 32) &= ~1u;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(a1 + 160))(
      *(_QWORD *)(a1 + 168),
      (unsigned int)a2,
      0LL,
      0LL);
    result = TcpCloseListener(a1, 0LL);
  }
  else
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
    while ( *(_DWORD *)(a1 + 16) )
      ;
    *(_DWORD *)(a1 + 32) |= 2u;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 24)) <= 1 )
      __fastfail(0xEu);
    if ( (byte_140236824 & 0x40) != 0 )
    {
      v10 = KfRaiseIrql(2u);
      v26 = v10;
      if ( dword_14022C424 )
      {
        v29 = 0LL;
        if ( (byte_140236824 & 0x40) != 0 )
        {
          v11 = *(_DWORD *)(a1 + 32) & 8;
          if ( v11 )
            v12 = 23;
          else
            v12 = *(_WORD *)(*(_QWORD *)(a1 + 48) + 24LL);
          ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a1 + 56));
          v14 = *(_QWORD *)(a1 + 56);
          v15 = ProcessId;
          v29 = (unsigned __int64)a1;
          ProcessStartKey = PsGetProcessStartKey(v14);
          v17 = SOCKADDR_SIZE(v12);
          LOBYTE(v18) = v11 != 0;
          v19 = v17;
          v20 = InetFormatLocalSockAddrAtDispatchLevel(
                  *(_QWORD *)(a1 + 48),
                  v18,
                  *(_QWORD *)(a1 + 104),
                  *(unsigned __int16 *)(a1 + 122));
          McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_LISTENER_ACTIVATED_V1,
            (unsigned int)&v29,
            a1,
            v19,
            v20,
            0,
            v15,
            0,
            0,
            ProcessStartKey);
          v10 = v26;
          v2 = v27;
        }
      }
      KeLowerIrql(v10);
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
      ;
    v7 = *(unsigned __int16 *)(a1 + 122);
    *(_DWORD *)(a1 + 32) |= 4u;
    *(_DWORD *)(a1 + 32) ^= ((unsigned __int8)*(_DWORD *)(a1 + 32) ^ (unsigned __int8)(16
                                                                                     * TcpMppIsCandidate(0LL, v7, 0LL))) & 0x10;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    result = TcpDereferenceListener(a1);
  }
  if ( v4 )
  {
    if ( !v2 )
      result = TcpCloseEndpoint((PKSPIN_LOCK)v4);
    v9 = _InterlockedDecrement64((volatile signed __int64 *)(v4 + 8));
    if ( v9 < 0 )
      KeBugCheck(0x1Cu);
    if ( EndpointReferenceHistory )
      result = RhAppendHistory(EndpointReferenceHistory, (unsigned int)v9, v4);
    if ( !v9 )
      return TcpCleanupEndpoint(v4);
  }
  return result;
}
