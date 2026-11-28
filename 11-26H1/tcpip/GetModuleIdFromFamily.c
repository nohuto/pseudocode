/*
 * XREFs of GetModuleIdFromFamily @ 0x140093524
 * Callers:
 *     InternalGetIpInterfaceEntry @ 0x1400931C4 (InternalGetIpInterfaceEntry.c)
 *     InternalCleanPersistentIsolationInfo @ 0x1401B93A8 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1401B952C (InternalCleanupPersistentStore.c)
 *     InternalGetIfEntry2Ex @ 0x1401B95E0 (InternalGetIfEntry2Ex.c)
 *     InternalGetIpInterfaceTable @ 0x1401B97E4 (InternalGetIpInterfaceTable.c)
 *     InternalCleanPersistentAddresses @ 0x1401B9FDC (InternalCleanPersistentAddresses.c)
 *     NetioEnumerateAddress @ 0x1401BA2E8 (NetioEnumerateAddress.c)
 *     InternalCleanPersistentNeighbors @ 0x1401BAA50 (InternalCleanPersistentNeighbors.c)
 *     InternalCleanPersistentRoutes @ 0x1401BAB94 (InternalCleanPersistentRoutes.c)
 * Callees:
 *     <none>
 */

const NPI_MODULEID *__fastcall GetModuleIdFromFamily(__int16 a1)
{
  const NPI_MODULEID *result; // rax

  if ( a1 == 2 )
    return &NPI_MS_IPV4_MODULEID;
  result = 0LL;
  if ( a1 == 23 )
    return &NPI_MS_IPV6_MODULEID;
  return result;
}
