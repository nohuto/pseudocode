/*
 * XREFs of KiAcquireProcessLockShared
 * Callers:
 *     KeQueryCpuSetsProcess
 *     KeQueryPrimaryGroupAffinityProcess
 *     KeQueryPrimaryGroupProcess
 *     KeSetSelectedCpuSetsThread
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KiAcquireProcessLockShared(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int8 *v2; // rdi
  unsigned __int8 CurrentIrql; // bl
  bool v5; // zf
  _DWORD *v6; // rcx
  __int64 result; // rax
  int v8; // ett

  v2 = a2;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)a2);
  }
  v5 = (BYTE6(PerfGlobalGroupMask) & 0x21) == 0;
  v6 = (_DWORD *)(a1 + 64);
  *v2 = CurrentIrql;
  if ( !v5 && !PopHibernateInProgress )
  {
    return ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v6, 0xFFu);
  }
  _m_prefetchw(v6);
  LODWORD(result) = *v6 & 0x7FFFFFFF;
  while ( 1 )
  {
    v8 = result;
    result = (unsigned int)_InterlockedCompareExchange(v6, result + 1, result);
    if ( v8 == (_DWORD)result )
    {
      break;
    }
    if ( (int)result < 0 )
    {
      return ExpWaitForSpinLockSharedAndAcquire(v6, 0xFFu);
    }
  }
  return result;
}
