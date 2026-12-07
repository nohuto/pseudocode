/*
 * XREFs of TcpStartInetModule
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     InetCreateCompartmentSet
 *     InetDereferenceTransport
 *     InetInitializeTransport
 *     InetWakeCreatePortPool
 *     memset
 *     NetioRingBufferInitialize
 *     PplCreateLookasideList
 *     TcpComputeSynRcvdLimit
 *     TcpInitializeHashFunctionState
 *     WPP_SF_d
 */

__int64 TcpStartInetModule()
{
  int CompartmentSet; // ebx
  int v1; // eax
  __int64 v2; // r8
  _DWORD SystemInformation[16]; // [rsp+50h] [rbp-58h] BYREF

  memset(SystemInformation, 0, sizeof(SystemInformation));
  CompartmentSet = InetInitializeTransport(
                     (KSPIN_LOCK)&NPI_MS_TCP_MODULEID,
                     6,
                     (KSPIN_LOCK)TcpInitializeAf,
                     (KSPIN_LOCK)TcpCleanupAf,
                     (__int64)TcpDetachAf,
                     (__int64)RawInitializeClient,
                     (__int64)RawNlClientAddInterface,
                     &TcpInetTransport);
  if ( CompartmentSet < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      WPP_SF_d(
        WPP_GLOBAL_Control->Logger,
        0xCu,
        (__int64)&WPP_0d2909a161f43e039054ca43e8707624_Traceguids,
        CompartmentSet);
    }
    return (unsigned int)CompartmentSet;
  }
  CompartmentSet = TcpInitializeHashFunctionState();
  if ( CompartmentSet < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      WPP_SF_d(
        WPP_GLOBAL_Control->Logger,
        0xDu,
        (__int64)&WPP_0d2909a161f43e039054ca43e8707624_Traceguids,
        CompartmentSet);
    }
    RtlCleanupToeplitzHash((__int64)&TcpToeplitzHashContext);
    goto LABEL_22;
  }
  TcpWakePortPool = InetWakeCreatePortPool(6);
  if ( !TcpWakePortPool )
  {
    goto LABEL_21;
  }
  CompartmentSet = InetCreateCompartmentSet(
                     &TcpCompartmentSet,
                     (__int64)TcpCreateCompartment,
                     (__int64)TcpDeleteCompartment);
  if ( CompartmentSet >= 0 )
  {
    if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) >= 0 )
    {
      ReassemblyLimit = (SystemInformation[3] * (unsigned __int64)SystemInformation[2]) >> 6;
      v1 = TcpComputeSynRcvdLimit(SystemInformation);
    }
    else
    {
      ReassemblyLimit = 0x40000LL;
      v1 = 256;
    }
    SynRcvdLimit = v1;
    *(_OWORD *)&TcpFailureTraceRingBuffer = 0LL;
    KeInitializeSpinLock((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    TcpFailureTraceRingBuffer = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x618uLL, 'FRcT');
    CompartmentSet = NetioRingBufferInitialize((__int64)TcpFailureTraceRingBuffer, 1560LL, 16, 96);
    if ( CompartmentSet < 0 )
    {
      goto LABEL_22;
    }
    SendTrackerTransmitLookaside = PplCreateLookasideList(
                                     0LL,
                                     0LL,
                                     v2,
                                     NonPagedPoolNx,
                                     0,
                                     0x58uLL,
                                     0x78546354u,
                                     0,
                                     'xTcT');
    if ( SendTrackerTransmitLookaside )
    {
      TcpStartedModules |= 1uLL;
      return 0LL;
    }
LABEL_21:
    CompartmentSet = -1073741801;
LABEL_22:
    InetDereferenceTransport((volatile signed __int64 *)&TcpInetTransport);
    return (unsigned int)CompartmentSet;
  }
  InetDereferenceTransport((volatile signed __int64 *)&TcpInetTransport);
  ExFreePoolWithTag(TcpWakePortPool, 0);
  return (unsigned int)CompartmentSet;
}
