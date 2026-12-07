/*
 * XREFs of ExTryAcquireSpinLockSharedAtDpcLevel
 * Callers:
 *     MiFreezeIoPfnNode
 * Callees:
 *     ExpTryAcquireSpinLockShared
 *     ExpTryAcquireSpinLockSharedAtDpcLevelInstrumented
 */

LOGICAL ExTryAcquireSpinLockSharedAtDpcLevel(PEX_SPIN_LOCK SpinLock)
{
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    return (unsigned __int8)ExpTryAcquireSpinLockShared(SpinLock);
  }
  else
  {
    return ExpTryAcquireSpinLockSharedAtDpcLevelInstrumented(SpinLock);
  }
}
