/*
 * XREFs of UdpStartInetModule
 * Callers:
 *     <none>
 * Callees:
 *     InetCreateCompartmentSet
 *     InetDereferenceTransport
 *     InetInitializeTransport
 *     InetWakeCreatePortPool
 *     McTemplateK0d_EtwWriteTransfer
 */

__int64 UdpStartInetModule()
{
  int v0; // eax
  int CompartmentSet; // ebx

  v0 = InetInitializeTransport(
         (KSPIN_LOCK)&NPI_MS_UDP_MODULEID,
         17,
         (KSPIN_LOCK)UdpInitializeAf,
         (KSPIN_LOCK)UdpCleanupAf,
         0LL,
         (__int64)RawInitializeClient,
         (__int64)RawNlClientAddInterface,
         &UdpInetTransport);
  CompartmentSet = v0;
  if ( v0 >= 0 )
  {
    UdpWakePortPool = InetWakeCreatePortPool(17);
    if ( UdpWakePortPool )
    {
      CompartmentSet = InetCreateCompartmentSet(
                         &UdpCompartmentSet,
                         (__int64)UdpCreateCompartment,
                         (__int64)UdpDeleteCompartment);
      if ( CompartmentSet >= 0 )
      {
        UdpStartedModules |= 1uLL;
      }
      else
      {
        InetDereferenceTransport((volatile signed __int64 *)&UdpInetTransport);
        ExFreePoolWithTag(UdpWakePortPool, 0);
      }
    }
    else
    {
      CompartmentSet = -1073741801;
      InetDereferenceTransport((volatile signed __int64 *)&UdpInetTransport);
    }
  }
  else if ( (unk_14023682B & 1) != 0 )
  {
    McTemplateK0d_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_START_INET_MODULE_FAILURE,
      &MICROSOFT_TCPIP_PROVIDER,
      v0);
  }
  return (unsigned int)CompartmentSet;
}
