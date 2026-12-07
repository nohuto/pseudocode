/*
 * XREFs of ??1?$HmgShareLockResult@VBRUSH@@@@QEAA@XZ
 * Callers:
 *     ?DrvCreateCloneHDEV@@YAPEAUHDEV__@@PEAU1@K@Z
 * Callees:
 *     ?CleanupRoutine@?$HmgShareLockResult@VBRUSH@@@@QEAAXXZ
 *     PopThreadGuardedObject
 */

void __fastcall HmgShareLockResult<BRUSH>::~HmgShareLockResult<BRUSH>(__int64 a1)
{
  HmgShareLockResult<BRUSH>::CleanupRoutine((struct HOBJ__ ***)a1);
  PopThreadGuardedObject((_QWORD *)(a1 + 8));
}
