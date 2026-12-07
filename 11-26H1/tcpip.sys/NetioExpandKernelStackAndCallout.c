/*
 * XREFs of NetioExpandKernelStackAndCallout
 * Callers:
 *     FlpFlushPackets
 *     FlReceiveNetBufferListChain
 *     IPSecNlSendTunnelDatagram
 *     IPsecRecvPacketQueueInlineWorker
 *     IPsecTunnelRecvPacketQueueInlineWorker
 *     IPsecTunnelSendPacketQueueInlineWorker
 *     TcpTlListenerCloseEndpoint
 *     TcpTlListenerIoControlEndpoint
 *     TcpTlListenerResumeConnection
 *     TcpTlProviderCancel
 *     TcpTlProviderConnectAndSend
 *     TcpTlProviderIoControl
 *     TcpTlProviderListen
 *     UdpTlProviderIoControl
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall NetioExpandKernelStackAndCallout(
        PRKMUTEX Mutex,
        PEXPAND_STACK_CALLOUT Callout,
        PVOID Parameter,
        __int64 a4,
        unsigned int a5,
        unsigned __int8 a6)
{
  BOOLEAN v9; // r12
  _LIST_ENTRY *Context; // rbx
  NTSTATUS result; // eax
  NTSTATUS v12; // esi
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx

  if ( a6 < 2u )
  {
    v9 = 1;
LABEL_3:
    Context = 0LL;
    goto LABEL_4;
  }
  v9 = 0;
  if ( (Mutex[1].Header.SignalState & 1) != 0 )
  {
    goto LABEL_3;
  }
  v13 = (int)(&Mutex[1].Header.WaitListHead.Blink)[2 * a5];
  if ( (v13 & 1) != 0 )
  {
    goto LABEL_3;
  }
  LODWORD((&Mutex[1].Header.WaitListHead.Blink)[2 * a5]) = v13 | 1;
  Context = (&Mutex[1].Header.WaitListHead.Flink)[2 * a5];
LABEL_4:
  while ( 1 )
  {
    result = KeExpandKernelStackAndCalloutEx(Callout, Parameter, 0x4800uLL, v9, Context);
    v12 = result;
    if ( result != STATUS_NO_MEMORY )
    {
      break;
    }
    if ( Context )
    {
      goto LABEL_6;
    }
    if ( a6 < 2u )
    {
      KeWaitForSingleObject(Mutex, Executive, 0, 0, 0LL);
      v15 = (int)(&Mutex[1].Header.WaitListHead.Blink)[2 * (unsigned int)Mutex[1].Header.Lock];
      if ( (v15 & 1) != 0 )
      {
        goto LABEL_19;
      }
      Context = (&Mutex[1].Header.WaitListHead.Flink)[2 * (unsigned int)Mutex[1].Header.Lock];
      LODWORD((&Mutex[1].Header.WaitListHead.Blink)[2 * (unsigned int)Mutex[1].Header.Lock]) = v15 | 1;
    }
    else
    {
      v14 = (int)(&Mutex[1].Header.WaitListHead.Blink)[2 * a5];
      if ( (v14 & 1) != 0 )
      {
        return v12;
      }
      LODWORD((&Mutex[1].Header.WaitListHead.Blink)[2 * a5]) = v14 | 1;
      Context = (&Mutex[1].Header.WaitListHead.Flink)[2 * a5];
    }
  }
  if ( !Context )
  {
    return result;
  }
LABEL_6:
  if ( a6 >= 2u )
  {
    LODWORD((&Mutex[1].Header.WaitListHead.Blink)[2 * a5]) &= ~1u;
    return v12;
  }
  LODWORD((&Mutex[1].Header.WaitListHead.Blink)[2 * (unsigned int)Mutex[1].Header.Lock]) &= ~1u;
LABEL_19:
  KeReleaseMutex(Mutex, 0);
  return v12;
}
