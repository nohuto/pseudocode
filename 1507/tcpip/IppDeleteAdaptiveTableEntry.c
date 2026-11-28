/*
 * XREFs of IppDeleteAdaptiveTableEntry @ 0x1C008CF2C
 * Callers:
 *     IppFreePacket @ 0x1C0011650 (IppFreePacket.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C003D240 (IppEnumerateInterfaceAddresses.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C005507C (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C005B120 (IpFlcReceivePreValidatedPackets.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C005C0AC (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0063E2C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0067BD0 (Ipv4EnumerateAllPaths.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C008CB74 (IppRemoveLocalAddressUnderLock.c)
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x1C0160978 (IppRemoveLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppDeleteAdaptiveTableEntry(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx
  _QWORD *result; // rax

  if ( *(_QWORD *)(a1 + 8) )
  {
    v3 = *a2;
    result = (_QWORD *)a2[1];
    if ( *(_QWORD **)(*a2 + 8LL) != a2 || (_QWORD *)*result != a2 )
      __fastfail(3u);
    *result = v3;
    *(_QWORD *)(v3 + 8) = result;
  }
  else
  {
    result = (_QWORD *)RtlDeleteElementGenericTableBasicAvl(*(_QWORD *)a1, a2);
  }
  --*(_DWORD *)(a1 + 16);
  return result;
}
