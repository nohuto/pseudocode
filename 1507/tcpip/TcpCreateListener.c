/*
 * XREFs of TcpCreateListener @ 0x1C0058C44
 * Callers:
 *     TcpTlProviderListen @ 0x1C0058E60 (TcpTlProviderListen.c)
 * Callees:
 *     InetInitializeSs @ 0x1C0022B40 (InetInitializeSs.c)
 *     TcpInitializeOptions @ 0x1C0022B94 (TcpInitializeOptions.c)
 *     InetGetProcessTag @ 0x1C0022BF4 (InetGetProcessTag.c)
 *     TcpipTraceActivityIDStart @ 0x1C0022CA4 (TcpipTraceActivityIDStart.c)
 *     InetFindAndReferenceAf @ 0x1C0022CD8 (InetFindAndReferenceAf.c)
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0058860 (TcpCreateListenerWorkQueueRoutine.c)
 *     _InetDereferenceAf @ 0x1C005D888 (_InetDereferenceAf.c)
 *     TcpCloseListener @ 0x1C005DB88 (TcpCloseListener.c)
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     InetGetClientProcess @ 0x1C0072CD8 (InetGetClientProcess.c)
 *     TcpCloseEndpoint @ 0x1C00A4F30 (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C0117A44 (TcpipEtwTransferActivity.c)
 *     Template_pqbqqqq @ 0x1C0122B14 (Template_pqbqqqq.c)
 */

__int64 __fastcall TcpCreateListener(ULONG_PTR a1, __int64 a2)
{
  int v2; // r15d
  ULONG_PTR v5; // rsi
  char v6; // r15
  __int64 v7; // r13
  struct _EX_RUNDOWN_REF *PoolWithTag; // rax
  struct _EX_RUNDOWN_REF *v9; // rdi
  __int64 v10; // rcx
  void *v11; // rcx
  void *v12; // rbx
  void *v13; // rcx
  ULONG_PTR v14; // rax
  ADDRESS_FAMILY **v16; // rbx
  __int64 v17; // rcx
  struct _KPROCESS *v18; // rax
  UCHAR v19; // al
  int v20; // ecx
  char v21; // r8
  void *ClientProcess; // rax
  __int64 v23; // rdx
  _WORD *v24; // rax
  UCHAR v25; // al
  const void *v26; // rdx
  _QWORD v27[2]; // [rsp+50h] [rbp-48h] BYREF

  v2 = *(_DWORD *)(a2 + 16);
  if ( v2 < 0 )
  {
    v5 = *(_QWORD *)(a2 + 24);
    v6 = v2 & 1;
    v7 = *(_QWORD *)(v5 + 24);
    if ( (*(_BYTE *)(v5 + 180) & 8) != 0 )
      return 3221225659LL;
    CarAcquireCacheAwareReference(*(_QWORD *)(v7 + 16), 1LL);
LABEL_4:
    PoolWithTag = (struct _EX_RUNDOWN_REF *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x138uLL, 0x4C706354u);
    v9 = PoolWithTag;
    if ( PoolWithTag )
    {
      TcpipTraceActivityIDStart((__int64)PoolWithTag);
      memset(v9, 0, 0x138uLL);
      KeInitializeSpinLock(&v9[1].Count);
      LODWORD(v9[2].Count) = 0;
      ExInitializeRundownProtection(v9);
      LODWORD(v9[3].Count) = 1;
      v9[5].Count = v7;
      v9[13].Count = v7;
      v9[4].Count = a1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
      v9[24].Count = *(ULONG_PTR *)(a2 + 88);
      v9[25].Count = *(ULONG_PTR *)(a2 + 72);
      if ( v5 )
      {
        v11 = *(void **)(v5 + 32);
        v9[6].Count = (ULONG_PTR)v11;
        ObfReferenceObject(v11);
        v9[9].Count = *(ULONG_PTR *)(v5 + 64);
        v9[8].Count = *(ULONG_PTR *)(v5 + 56);
        *(_OWORD *)&v9[26].Count = *(_OWORD *)(v5 + 144);
        *(_OWORD *)&v9[28].Count = *(_OWORD *)(v5 + 160);
        v9[30].Count = *(ULONG_PTR *)(v5 + 176);
        InetInitializeSs((__int64)&v9[31], *(_QWORD *)(v5 + 24), v5 + 184);
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
          TcpipEtwTransferActivity(v9, v5, 8LL);
        if ( (*(_DWORD *)(v5 + 12) & 1) != 0 )
        {
          v12 = 0LL;
LABEL_10:
          v9[17].Count = *(ULONG_PTR *)a2;
          v9[18].Count = *(ULONG_PTR *)(a2 + 8);
          LOBYTE(v9[20].Count) = v6;
          v9[19].Count = v5;
          if ( v5 )
            _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
          v13 = *(void **)(a2 + 48);
          v9[21].Count = (ULONG_PTR)v13;
          if ( v13 )
            ObfReferenceObject(v13);
          v9[23].Count = (ULONG_PTR)v12;
          if ( v5 )
            v14 = *(_QWORD *)(v5 + 48);
          else
            v14 = *(_QWORD *)(a2 + 56);
          v9[7].Count = v14;
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCreateListenerWorkQueue, &v9[16]);
          }
          else
          {
            v9[16].Count = 0LL;
            TcpCreateListenerWorkQueueRoutine(&v9[16].Count);
          }
          return 259LL;
        }
      }
      else
      {
        ClientProcess = *(void **)(a2 + 40);
        if ( !ClientProcess )
          ClientProcess = (void *)InetGetClientProcess(v10);
        v9[6].Count = (ULONG_PTR)ClientProcess;
        ObfReferenceObject(ClientProcess);
        v9[9].Count = (ULONG_PTR)InetGetProcessTag(*(_QWORD *)(a2 + 40), *(struct _KTHREAD **)(a2 + 48));
        v9[8].Count = MEMORY[0xFFFFF78000000014];
        TcpInitializeOptions(v7, (__int64)&v9[26]);
        InetInitializeSs((__int64)&v9[31], 0LL, 0LL);
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
        {
          v23 = *(_QWORD *)(a2 + 32);
          if ( v23 )
            TcpipEtwTransferActivity(v9, v23, 7LL);
        }
      }
      v24 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1CuLL, 0x534C6354u);
      v12 = v24;
      if ( v24 )
      {
        *v24 = **(_WORD **)(a2 + 64);
        v25 = SOCKADDR_SIZE(**(_WORD **)(a2 + 64));
        memmove(v12, v26, v25);
        goto LABEL_10;
      }
      if ( v5 && !v6 )
        TcpCloseEndpoint((PKSPIN_LOCK)v5);
      TcpCloseListener(v9, 0LL);
    }
    else
    {
      InetDereferenceAf(v7);
      if ( v5 && !v6 )
        TcpCloseEndpoint((PKSPIN_LOCK)v5);
    }
    return 3221225495LL;
  }
  v16 = (ADDRESS_FAMILY **)(a2 + 64);
  v5 = 0LL;
  v6 = 0;
  v7 = InetFindAndReferenceAf((__int64)&TcpInetTransport, **(_WORD **)(a2 + 64));
  if ( v7 )
    goto LABEL_4;
  v18 = *(struct _KPROCESS **)(a2 + 40);
  if ( !v18 )
    v18 = (struct _KPROCESS *)InetGetClientProcess(v17);
  if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 4) != 0 )
  {
    v27[1] = 0LL;
    v27[0] = *(_QWORD *)(a2 + 32);
    PsGetProcessId(v18);
    v19 = SOCKADDR_SIZE(**v16);
    Template_pqbqqqq(
      v20,
      (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_AF,
      (unsigned int)v27,
      0,
      v19,
      (__int64)v16,
      0,
      v21,
      0,
      0);
  }
  return 3221266451LL;
}
