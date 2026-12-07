/*
 * XREFs of ??1?$HmgShareLockResult@VSURFACE@@@@QEAA@XZ
 * Callers:
 *     bMigrateSurfaceForConversion
 * Callees:
 *     ?CleanupRoutine@?$HmgShareLockResult@VSURFACE@@@@QEAAXXZ
 *     PopThreadGuardedObject
 */

void __fastcall HmgShareLockResult<SURFACE>::~HmgShareLockResult<SURFACE>(__int64 a1)
{
  HmgShareLockResult<SURFACE>::CleanupRoutine((int **)a1);
  PopThreadGuardedObject((_QWORD *)(a1 + 8));
}
