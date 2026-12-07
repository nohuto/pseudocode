/*
 * XREFs of MiLockWorkingSetCoreShared
 * Callers:
 *     MiCopyOnWriteInitializeTargetPage
 *     MiCountWslesInPageTableRange
 *     MiRemoveWsle
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 */

__int64 __fastcall MiLockWorkingSetCoreShared(__int64 a1)
{
  _DWORD *v1; // rcx
  __int64 result; // rax
  int v3; // ett

  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
  {
    v1 = &unk_140E37C00;
  }
  else
  {
    v1 = (_DWORD *)(a1 + 256);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 && !PopHibernateInProgress )
  {
    return ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v1, 0xFFu);
  }
  _m_prefetchw(v1);
  LODWORD(result) = *v1 & 0x7FFFFFFF;
  while ( 1 )
  {
    v3 = result;
    result = (unsigned int)_InterlockedCompareExchange(v1, result + 1, result);
    if ( v3 == (_DWORD)result )
    {
      break;
    }
    if ( (int)result < 0 )
    {
      return ExpWaitForSpinLockSharedAndAcquire(v1, 0xFFu);
    }
  }
  return result;
}
