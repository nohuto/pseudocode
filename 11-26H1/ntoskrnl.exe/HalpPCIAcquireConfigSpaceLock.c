/*
 * XREFs of HalpPCIAcquireConfigSpaceLock
 * Callers:
 *     HaliPciInterfaceReadConfig
 * Callees:
 *     KiAcquireSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForSpinLockAndAcquire
 */

void __fastcall HalpPCIAcquireConfigSpaceLock(unsigned __int8 *a1)
{
  unsigned __int8 CurrentIrql; // bl
  bool v3; // zf

  if ( HalpDoingCrashDump )
  {
    *a1 = 15;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    v3 = (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0;
    *a1 = CurrentIrql;
    if ( v3 || PopHibernateInProgress )
    {
      if ( _interlockedbittestandset64((volatile signed __int32 *)&HalpPCIConfigLock, 0LL) )
      {
        KxWaitForSpinLockAndAcquire((volatile signed __int32 *)&HalpPCIConfigLock);
      }
    }
    else
    {
      KiAcquireSpinLockInstrumented((volatile signed __int32 *)&HalpPCIConfigLock);
    }
  }
}
