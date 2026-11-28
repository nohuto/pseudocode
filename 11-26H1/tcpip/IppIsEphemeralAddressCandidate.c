/*
 * XREFs of IppIsEphemeralAddressCandidate @ 0x140098580
 * Callers:
 *     UdpSendMessages @ 0x140056760 (UdpSendMessages.c)
 *     InetValidateLocalAddressAf @ 0x1400839D0 (InetValidateLocalAddressAf.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x14009840C (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 *     IppGetInterfaceIndexFromSocketOption @ 0x1400984E4 (IppGetInterfaceIndexFromSocketOption.c)
 *     IpNlpReferenceLocalAddress @ 0x1400B5C90 (IpNlpReferenceLocalAddress.c)
 *     IpNlpValidateLocalAddress @ 0x1400FD3C0 (IpNlpValidateLocalAddress.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppIsEphemeralAddressCandidate(int *a1, int *a2)
{
  bool result; // al
  int v3; // eax

  result = 0;
  if ( a1 == &Ipv4Global && *(_BYTE *)a2 == 127 )
  {
    v3 = *a2;
    if ( *a2 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2
      && v3 != in4addr_loopback
      && v3 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1 )
    {
      return 1;
    }
  }
  return result;
}
