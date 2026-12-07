/*
 * XREFs of CmpVolumeContextFree
 * Callers:
 *     CmpVolumeContextDecrementRefCount
 *     CmpVolumeManagerGetContextForFile
 * Callees:
 *     CmpVolumeContextCleanup
 *     CmSiFreeMemory
 */

void __fastcall CmpVolumeContextFree(PPRIVILEGE_SET Privileges)
{
  CmpVolumeContextCleanup((__int64)Privileges);
  CmSiFreeMemory(Privileges);
}
