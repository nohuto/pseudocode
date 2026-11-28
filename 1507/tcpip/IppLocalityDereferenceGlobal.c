/*
 * XREFs of IppLocalityDereferenceGlobal @ 0x1C00A0DB4
 * Callers:
 *     IppLocateAndUpdateRttSample @ 0x1C007789C (IppLocateAndUpdateRttSample.c)
 *     IppUpdateNetworkStateWorker @ 0x1C00A0CC0 (IppUpdateNetworkStateWorker.c)
 *     IppEnumerateAllLocationTables @ 0x1C0164660 (IppEnumerateAllLocationTables.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C0164818 (IppLocalitySetManagedAddressConfig.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C01648E4 (IppLocalitySetOtherStatefulAddressConfig.c)
 * Callees:
 *     <none>
 */

LONG IppLocalityDereferenceGlobal()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&LocalityGlobalState, 0xFFFFFFFE) - 2;
  if ( result == 1 )
    return KeSetEvent(&Object, 0, 0);
  return result;
}
