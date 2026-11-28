/*
 * XREFs of UdpCreateEndpoint @ 0x1C0132584
 * Callers:
 *     UdpCreateAndActivateEndpoint @ 0x1C0132408 (UdpCreateAndActivateEndpoint.c)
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

__int64 __fastcall UdpCreateEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5,
        PEPROCESS Process,
        PVOID Object,
        __int64 a8)
{
  __int64 v12; // rdi
  struct _KPROCESS *ClientProcess; // rax
  unsigned int ProcessId; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  PVOID PoolWithTag; // rax
  __int64 v19; // rbx
  __int64 v20; // rax

  v12 = InetFindAndReferenceAf((__int64)UdpInetTransport, a4);
  if ( v12 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x138uLL, 0x41706455u);
    v19 = (__int64)PoolWithTag;
    if ( PoolWithTag )
    {
      TcpipTraceActivityIDStart((__int64)PoolWithTag);
      memset((void *)v19, 0, 0x138uLL);
      KeInitializeSpinLock((PKSPIN_LOCK)v19);
      *(_DWORD *)(v19 + 8) = 0;
      KeInitializeSemaphore((PRKSEMAPHORE)(v19 + 272), 1, 1);
      *(_DWORD *)(v19 + 16) = 1;
      *(_QWORD *)(v19 + 32) = v12;
      *(_QWORD *)(v19 + 24) = a1;
      _InterlockedAdd((volatile signed __int32 *)(a1 + 16), 1u);
      *(_DWORD *)(v19 + 20) |= 0x10u;
      if ( Process )
        *(_QWORD *)(v19 + 40) = Process;
      else
        *(_QWORD *)(v19 + 40) = InetGetClientProcess();
      ObfReferenceObject(*(PVOID *)(v19 + 40));
      *(_QWORD *)(v19 + 48) = Object;
      if ( Object )
        ObfReferenceObject(Object);
      *(_QWORD *)(v19 + 80) = InetGetProcessTag((__int64)Process, (struct _KTHREAD *)Object);
      *(_QWORD *)(v19 + 56) = a8;
      v20 = MEMORY[0xFFFFF78000000014];
      *(_DWORD *)(v19 + 20) |= 0x80u;
      *(_QWORD *)(v19 + 88) = v20;
      InetInitializeSs(v19 + 184, 0LL, 0LL);
      *(_QWORD *)(v19 + 168) = a2;
      *(_QWORD *)(v19 + 176) = a3;
      if ( Microsoft_Windows_Networking_CorrelationEnabled && a5 )
        TcpipEtwTransferActivity(v19, a5, 2);
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCreateEndpointWorkQueue, v19 + 160);
      }
      else
      {
        *(_QWORD *)(v19 + 160) = 0LL;
        UdpCreateEndpointWorkQueueRoutine((_QWORD *)(v19 + 160));
      }
      return 259LL;
    }
    else
    {
      InetDereferenceAf(v12);
      return 3221225495LL;
    }
  }
  else
  {
    ClientProcess = Process;
    if ( !Process )
      ClientProcess = (struct _KPROCESS *)InetGetClientProcess();
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      ProcessId = (unsigned int)PsGetProcessId(ClientProcess);
      WPP_SF_hD(*((_QWORD *)WPP_GLOBAL_Control + 3), v15, v16, a4, ProcessId);
    }
    return 3221266451LL;
  }
}
