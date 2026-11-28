/*
 * XREFs of InternalCleanupPersistentStore @ 0x1C018B588
 * Callers:
 *     FlIfDeleteIsolationInterface @ 0x1C0180094 (FlIfDeleteIsolationInterface.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x1C00835F8 (GetModuleIdFromFamily.c)
 *     InternalCleanPersistentIsolationInfo @ 0x1C018B44C (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanPersistentAddresses @ 0x1C018B94C (InternalCleanPersistentAddresses.c)
 *     InternalCleanPersistentRoutes @ 0x1C018BB2C (InternalCleanPersistentRoutes.c)
 *     InternalCleanPersistentNeighbors @ 0x1C018BC50 (InternalCleanPersistentNeighbors.c)
 */

__int64 __fastcall InternalCleanupPersistentStore(unsigned __int16 a1, _QWORD *a2)
{
  const NPI_MODULEID *ModuleIdFromFamily; // rax

  if ( !a2 || a1 != 2 && a1 != 23 )
    return 3221225485LL;
  InternalCleanPersistentAddresses(a1, a2);
  InternalCleanPersistentRoutes(a1, a2);
  InternalCleanPersistentNeighbors(a1, a2);
  InternalCleanPersistentIsolationInfo(a1, a2);
  ModuleIdFromFamily = GetModuleIdFromFamily(a1);
  return NsiSetAllParameters(0LL, 3LL, ModuleIdFromFamily);
}
