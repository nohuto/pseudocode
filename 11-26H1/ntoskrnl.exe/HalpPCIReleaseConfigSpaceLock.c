/*
 * XREFs of HalpPCIReleaseConfigSpaceLock
 * Callers:
 *     HaliPciInterfaceReadConfig
 *     HalpPCIConfig
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 */

__int64 __fastcall HalpPCIReleaseConfigSpaceLock(unsigned __int8 a1)
{
  unsigned __int64 v1; // rbx
  __int64 result; // rax
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  v1 = a1;
  if ( !HalpDoingCrashDump )
  {
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0
      || (result = (unsigned int)PopHibernateInProgress, PopHibernateInProgress) )
    {
      _InterlockedAnd64(&HalpPCIConfigLock, 0LL);
    }
    else
    {
      result = KiReleaseSpinLockInstrumented(&HalpPCIConfigLock, retaddr);
    }
    if ( KiIrqlFlags )
    {
      result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v1);
    }
    __writecr8(v1);
  }
  return result;
}
