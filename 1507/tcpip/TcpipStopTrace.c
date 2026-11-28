/*
 * XREFs of TcpipStopTrace @ 0x1C01E8C3C
 * Callers:
 *     DriverEntry @ 0x1C02145C0 (DriverEntry.c)
 * Callees:
 *     McGenEventUnregister @ 0x1C0117974 (McGenEventUnregister.c)
 */

ULONG TcpipStopTrace()
{
  ULONG result; // eax

  if ( Microsoft_Windows_TCPIPHandle )
  {
    EtwUnregister(Microsoft_Windows_Networking_CorrelationHandle);
    Microsoft_Windows_Networking_CorrelationHandle = 0LL;
    return McGenEventUnregister(&Microsoft_Windows_TCPIPHandle);
  }
  return result;
}
