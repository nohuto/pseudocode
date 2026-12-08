/*
 * XREFs of MiUnlockWorkingSetCoreExclusive
 * Callers:
 *     MiAgePte
 *     MiAgeTargetedWorkingSet
 *     MiAgeWorkingSet
 *     MiCopyWorkingSetFields
 *     MiDrainOldAccessBuffers
 *     MiDrainSystemAccessLog
 *     MiLogPageAccess
 *     MiSetVaAgeListEx
 *     MiTrimAllWorkingSets
 *     MmAdjustWorkingSetSizeEx
 *     MmQuerySystemWorkingSetInformation
 * Callees:
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 */

_DWORD *__fastcall MiUnlockWorkingSetCoreExclusive(__int64 a1)
{
  _DWORD *result; // rax
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
  {
    result = &unk_140E37C00;
  }
  else
  {
    result = (_DWORD *)(a1 + 256);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 && !PopHibernateInProgress )
  {
    return (_DWORD *)ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(result, retaddr);
  }
  *result = 0;
  return result;
}
