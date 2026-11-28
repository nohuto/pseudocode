/*
 * XREFs of GetModuleIdFromFamily @ 0x1C00835F8
 * Callers:
 *     NetioEnumerateAddress @ 0x1C0082288 (NetioEnumerateAddress.c)
 *     InternalGetIpInterfaceEntry @ 0x1C0083678 (InternalGetIpInterfaceEntry.c)
 *     InternalCleanPersistentIsolationInfo @ 0x1C018B44C (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1C018B588 (InternalCleanupPersistentStore.c)
 *     InternalGetIfEntry2 @ 0x1C018B628 (InternalGetIfEntry2.c)
 *     InternalCleanPersistentAddresses @ 0x1C018B94C (InternalCleanPersistentAddresses.c)
 *     InternalCleanPersistentRoutes @ 0x1C018BB2C (InternalCleanPersistentRoutes.c)
 *     InternalCleanPersistentNeighbors @ 0x1C018BC50 (InternalCleanPersistentNeighbors.c)
 * Callees:
 *     <none>
 */

const NPI_MODULEID *__fastcall GetModuleIdFromFamily(__int16 a1)
{
  if ( a1 == 2 )
    return &NPI_MS_IPV4_MODULEID;
  if ( a1 == 23 )
    return &NPI_MS_IPV6_MODULEID;
  return 0LL;
}
