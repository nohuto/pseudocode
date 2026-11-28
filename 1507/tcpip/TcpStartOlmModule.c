/*
 * XREFs of TcpStartOlmModule @ 0x1C008FC40
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C008F888 (InetAcquireFsbPool.c)
 *     OlmBindRss @ 0x1C008FD78 (OlmBindRss.c)
 *     OlmReadTestHookParameter @ 0x1C008FE34 (OlmReadTestHookParameter.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 *     InetReleaseFsbPool @ 0x1C011888C (InetReleaseFsbPool.c)
 *     Template_z @ 0x1C011C480 (Template_z.c)
 */

__int64 TcpStartOlmModule()
{
  _DWORD *PoolWithTag; // rax
  _DWORD *v1; // rbx
  __int64 v2; // rcx
  __int64 v3; // r8
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // r8

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x8008uLL, 0x69486852u);
  v1 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x8008uLL);
    *v1 = 1024;
  }
  OlmInterfaceHistory = v1;
  OlmReadTestHookParameter();
  memset(&InvalidOcb, 0, 0xA0uLL);
  dword_1C01C6330 |= 3u;
  ConnectionBlockPool = InetAcquireFsbPool(160LL, 0x436D6C4Fu);
  if ( ConnectionBlockPool )
  {
    v4 = NetioInitializeWorkQueue(&OlmWorkQueue, OlmWorkQueueRoutine, TcpipDriverObject, 0LL);
    if ( v4 < 0 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          12LL,
          &WPP_8dedb969c1be5f63e07839e295ecc8ff_Traceguids,
          (unsigned int)v4);
      }
    }
    else
    {
      OlmDropRateWorkItem = IoAllocateWorkItem(TcpipDeviceObject);
      if ( OlmDropRateWorkItem )
      {
        v4 = OlmBindRss();
        if ( v4 >= 0 )
        {
          qword_1C01C61E8 = (__int64)&InterfaceList;
          InterfaceList = &InterfaceList;
          KeInitializeSpinLock(&InterfaceListLock);
          InterfaceListMutex.Owner = 0LL;
          InterfaceListMutex.Contention = 0;
          InterfaceListMutex.Count = 1;
          KeInitializeEvent(&InterfaceListMutex.Event, SynchronizationEvent, 0);
          _InterlockedExchangeAdd(&TcpStartedModules, 0x1000u);
          return 0LL;
        }
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41)
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            13LL,
            &WPP_8dedb969c1be5f63e07839e295ecc8ff_Traceguids,
            (unsigned int)v4);
        }
        IoFreeWorkItem(OlmDropRateWorkItem);
      }
      else if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      {
        Template_z(v5, &TCPIP_MEMORY_FAILURES, v6, L"drop-rate tracking work-item (TCP)");
      }
      NetioShutdownWorkQueue(&OlmWorkQueue);
    }
    InetReleaseFsbPool(ConnectionBlockPool);
    return (unsigned int)v4;
  }
  else
  {
    if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v2, &TCPIP_MEMORY_FAILURES, v3, L"offload connection pool (TCP)");
    return 3221225495LL;
  }
}
