/*
 * XREFs of TcpTlProviderEndpoint @ 0x1C00212E0
 * Callers:
 *     <none>
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0021510 (TcpCreateEndpointWorkQueueRoutine.c)
 *     InetInitializeSs @ 0x1C0022B40 (InetInitializeSs.c)
 *     TcpInitializeOptions @ 0x1C0022B94 (TcpInitializeOptions.c)
 *     InetGetProcessTag @ 0x1C0022BF4 (InetGetProcessTag.c)
 *     TcpipTraceActivityIDStart @ 0x1C0022CA4 (TcpipTraceActivityIDStart.c)
 *     InetFindAndReferenceAf @ 0x1C0022CD8 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C005D888 (_InetDereferenceAf.c)
 *     InetGetClientProcess @ 0x1C0072CD8 (InetGetClientProcess.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C0117A44 (TcpipEtwTransferActivity.c)
 *     Template_qbqqqq @ 0x1C0128E18 (Template_qbqqqq.c)
 */

__int64 __fastcall TcpTlProviderEndpoint(__int64 a1, __int64 a2)
{
  unsigned __int16 v3; // bx
  void *v4; // r14
  struct _KPROCESS *ClientProcess; // rbp
  __int64 v6; // r12
  __int64 v7; // r15
  __int64 v8; // rax
  __int64 v9; // rsi
  PSLIST_ENTRY v10; // rbx
  __int64 v12; // rdx
  __int64 (__fastcall *v13)(__int64, __int64, __int64, __int64); // rax
  __int64 v14; // r8
  __int64 v15; // rcx
  int v16; // r9d
  _SLIST_ENTRY *v17; // [rsp+50h] [rbp-68h]
  __int64 v18; // [rsp+58h] [rbp-60h]
  _SLIST_ENTRY *v19; // [rsp+60h] [rbp-58h]
  _QWORD v20[2]; // [rsp+68h] [rbp-50h] BYREF

  v3 = *(_WORD *)(a2 + 24);
  v4 = *(void **)(a2 + 48);
  ClientProcess = *(struct _KPROCESS **)(a2 + 40);
  v6 = *(_QWORD *)(a2 + 32);
  v19 = *(_SLIST_ENTRY **)(a2 + 56);
  v18 = *(_QWORD *)(a2 + 8);
  v17 = *(_SLIST_ENTRY **)a2;
  v7 = InetFindAndReferenceAf(&TcpInetTransport, v3);
  if ( v7 )
  {
    v8 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v8 >= *(_DWORD *)TcpEndpointPool )
      v8 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
    v9 = *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v8);
    if ( !*(_BYTE *)(v9 + 112) )
      PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v8));
    ++*(_DWORD *)(v9 + 20);
    v10 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v9);
    if ( v10
      || (v12 = *(unsigned int *)(v9 + 44),
          v13 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v9 + 48),
          v14 = *(unsigned int *)(v9 + 40),
          v15 = *(unsigned int *)(v9 + 36),
          ++*(_DWORD *)(v9 + 24),
          (v10 = (PSLIST_ENTRY)v13(v15, v12, v14, v9)) != 0LL) )
    {
      TcpipTraceActivityIDStart(v10, 1LL);
      memset(v10, 0, 0x110uLL);
      KeInitializeSpinLock((PKSPIN_LOCK)v10);
      KeInitializeSemaphore((PRKSEMAPHORE)(&v10[14].Next + 1), 1, 1);
      *((_DWORD *)&v10->Next + 2) = 1;
      *((_QWORD *)&v10[1].Next + 1) = v7;
      v10[6].Next = (_SLIST_ENTRY *)v7;
      v10[1].Next = (_SLIST_ENTRY *)a1;
      _InterlockedAdd((volatile signed __int32 *)(a1 + 16), 1u);
      if ( ClientProcess )
        v10[2].Next = (_SLIST_ENTRY *)ClientProcess;
      else
        v10[2].Next = (_SLIST_ENTRY *)InetGetClientProcess();
      ObfReferenceObject(v10[2].Next);
      if ( v4 )
      {
        *((_QWORD *)&v10[2].Next + 1) = v4;
        ObfReferenceObject(v4);
      }
      v10[3].Next = v19;
      v10[4].Next = (_SLIST_ENTRY *)InetGetProcessTag(ClientProcess, v4);
      *((_QWORD *)&v10[3].Next + 1) = MEMORY[0xFFFFF78000000014];
      TcpInitializeOptions(v7, &v10[9]);
      InetInitializeSs(&v10[11].Next + 1, 0LL, 0LL);
      v10[8].Next = v17;
      *((_QWORD *)&v10[8].Next + 1) = v18;
      if ( Microsoft_Windows_Networking_CorrelationEnabled && v6 )
        TcpipEtwTransferActivity(v10, v6, 1LL);
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCreateEndpointWorkQueue, &v10[7].Next + 1);
      }
      else
      {
        *((_QWORD *)&v10[7].Next + 1) = 0LL;
        TcpCreateEndpointWorkQueueRoutine();
      }
      return 259LL;
    }
    else
    {
      InetDereferenceAf(v7);
      return 3221225495LL;
    }
  }
  else
  {
    if ( !ClientProcess )
      ClientProcess = (struct _KPROCESS *)InetGetClientProcess();
    if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      v20[0] = 0LL;
      v20[1] = 0LL;
      PsGetProcessId(ClientProcess);
      Template_qbqqqq(v3, (unsigned int)&TCP_CREATE_ENDPOINT_AF_FAILURE, (unsigned int)v20, v16);
    }
    return 3221266451LL;
  }
}
