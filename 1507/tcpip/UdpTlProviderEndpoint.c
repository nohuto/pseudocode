/*
 * XREFs of UdpTlProviderEndpoint @ 0x1C0020FC0
 * Callers:
 *     <none>
 * Callees:
 *     UdpCreateEndpointWorkQueueRoutine @ 0x1C0021160 (UdpCreateEndpointWorkQueueRoutine.c)
 *     InetInitializeSs @ 0x1C0022B40 (InetInitializeSs.c)
 *     InetGetProcessTag @ 0x1C0022BF4 (InetGetProcessTag.c)
 *     TcpipTraceActivityIDStart @ 0x1C0022CA4 (TcpipTraceActivityIDStart.c)
 *     InetFindAndReferenceAf @ 0x1C0022CD8 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C005D888 (_InetDereferenceAf.c)
 *     InetGetClientProcess @ 0x1C0072CD8 (InetGetClientProcess.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C0117A44 (TcpipEtwTransferActivity.c)
 *     WPP_SF_hD @ 0x1C01333EC (WPP_SF_hD.c)
 */

__int64 __fastcall UdpTlProviderEndpoint(__int64 a1, __int64 *a2)
{
  unsigned __int16 v3; // bx
  __int64 v4; // r12
  void *v5; // rsi
  struct _KPROCESS *ClientProcess; // rdi
  __int64 v7; // r14
  __int64 v8; // r13
  __int64 v9; // rbp
  char *PoolWithTag; // rax
  char *v11; // rbx
  __int64 v12; // rax
  unsigned int ProcessId; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // [rsp+68h] [rbp+10h]

  v3 = *((_WORD *)a2 + 12);
  v4 = a2[7];
  v5 = (void *)a2[6];
  ClientProcess = (struct _KPROCESS *)a2[5];
  v7 = a2[4];
  v8 = a2[1];
  v17 = *a2;
  v9 = InetFindAndReferenceAf(&UdpInetTransport, v3);
  if ( v9 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x138uLL, 0x41706455u);
    v11 = PoolWithTag;
    if ( PoolWithTag )
    {
      TcpipTraceActivityIDStart(PoolWithTag, 2LL);
      memset(v11, 0, 0x138uLL);
      KeInitializeSpinLock((PKSPIN_LOCK)v11);
      *((_DWORD *)v11 + 2) = 0;
      KeInitializeSemaphore((PRKSEMAPHORE)(v11 + 272), 1, 1);
      *((_DWORD *)v11 + 4) = 1;
      *((_QWORD *)v11 + 4) = v9;
      *((_QWORD *)v11 + 3) = a1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
      *((_DWORD *)v11 + 5) |= 0x10u;
      if ( ClientProcess )
        *((_QWORD *)v11 + 5) = ClientProcess;
      else
        *((_QWORD *)v11 + 5) = InetGetClientProcess();
      ObfReferenceObject(*((PVOID *)v11 + 5));
      *((_QWORD *)v11 + 6) = v5;
      if ( v5 )
        ObfReferenceObject(v5);
      *((_QWORD *)v11 + 10) = InetGetProcessTag(ClientProcess, v5);
      *((_QWORD *)v11 + 7) = v4;
      v12 = MEMORY[0xFFFFF78000000014];
      *((_DWORD *)v11 + 5) |= 0x80u;
      *((_QWORD *)v11 + 11) = v12;
      InetInitializeSs(v11 + 184, 0LL, 0LL);
      *((_QWORD *)v11 + 21) = v17;
      *((_QWORD *)v11 + 22) = v8;
      if ( Microsoft_Windows_Networking_CorrelationEnabled && v7 )
        TcpipEtwTransferActivity(v11, v7, 2LL);
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCreateEndpointWorkQueue, v11 + 160);
      }
      else
      {
        *((_QWORD *)v11 + 20) = 0LL;
        UdpCreateEndpointWorkQueueRoutine();
      }
      return 259LL;
    }
    else
    {
      InetDereferenceAf(v9);
      return 3221225495LL;
    }
  }
  else
  {
    if ( !ClientProcess )
      ClientProcess = (struct _KPROCESS *)InetGetClientProcess();
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      ProcessId = (unsigned int)PsGetProcessId(ClientProcess);
      WPP_SF_hD(*((_QWORD *)WPP_GLOBAL_Control + 3), v15, v16, v3, ProcessId);
    }
    return 3221266451LL;
  }
}
