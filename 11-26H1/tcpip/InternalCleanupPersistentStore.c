/*
 * XREFs of InternalCleanupPersistentStore @ 0x1401B952C
 * Callers:
 *     FlIfDeleteVirtualInterface @ 0x1401AD03C (FlIfDeleteVirtualInterface.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x140093524 (GetModuleIdFromFamily.c)
 *     InternalCleanPersistentIsolationInfo @ 0x1401B93A8 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanPersistentAddresses @ 0x1401B9FDC (InternalCleanPersistentAddresses.c)
 *     InternalCleanPersistentNeighbors @ 0x1401BAA50 (InternalCleanPersistentNeighbors.c)
 *     InternalCleanPersistentRoutes @ 0x1401BAB94 (InternalCleanPersistentRoutes.c)
 */

__int64 __fastcall InternalCleanupPersistentStore(__int64 a1, _QWORD *a2)
{
  unsigned __int16 v3; // bx
  const NPI_MODULEID *ModuleIdFromFamily; // rax

  v3 = a1;
  if ( !a2 || (_WORD)a1 != 2 && (_WORD)a1 != 23 )
    return 3221225485LL;
  InternalCleanPersistentAddresses(a1, a2);
  InternalCleanPersistentRoutes(v3, a2);
  InternalCleanPersistentNeighbors(v3, a2);
  InternalCleanPersistentIsolationInfo(v3, a2);
  ModuleIdFromFamily = GetModuleIdFromFamily(v3);
  return NsiSetAllParameters(0LL, 3LL, ModuleIdFromFamily);
}
