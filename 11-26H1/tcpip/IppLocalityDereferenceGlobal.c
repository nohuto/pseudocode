/*
 * XREFs of IppLocalityDereferenceGlobal @ 0x140021388
 * Callers:
 *     IppLocalityTimeout @ 0x14001F6AC (IppLocalityTimeout.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x140117F18 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppUpdateNetworkStateWorker @ 0x1401184A0 (IppUpdateNetworkStateWorker.c)
 *     IpNlpFeatureFallbackCheck @ 0x140190F50 (IpNlpFeatureFallbackCheck.c)
 *     IpNlpFeatureFallbackFlush @ 0x140191090 (IpNlpFeatureFallbackFlush.c)
 *     IpNlpFeatureFallbackUpdate @ 0x140191180 (IpNlpFeatureFallbackUpdate.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1401913C0 (IppLocalitySetManagedAddressConfig.c)
 * Callees:
 *     <none>
 */

LONG IppLocalityDereferenceGlobal()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&dword_140230A00, 0xFFFFFFFE);
  if ( result == 3 )
    return KeSetEvent(&Event, 0, 0);
  return result;
}
