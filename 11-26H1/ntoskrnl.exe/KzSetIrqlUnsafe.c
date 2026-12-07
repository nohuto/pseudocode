/*
 * XREFs of KzSetIrqlUnsafe
 * Callers:
 *     KiApcInterruptDispatchTrap
 *     KiChainedDispatch
 *     KiDpcInterruptDispatchTrap
 *     KiHvInterruptDispatch
 *     KiHvInterruptSubDispatch
 *     KiIdleLoop
 *     KiInterruptDispatch
 *     KiInterruptDispatchNoEOI
 *     KiInterruptDispatchNoLock
 *     KiInterruptDispatchNoLockNoEtw
 *     KiInterruptSubDispatch
 *     KiInterruptSubDispatchNoLock
 *     KiInterruptSubDispatchNoLockNoEtw
 *     KiIpiInterruptDispatchTrap
 *     KiIpiInterruptSubDispatch
 *     KiIsrLinkageDispatchTrap
 *     KiScanInterruptObjectList
 *     KiSpuriousDispatchNoEOI
 *     KiSwInterruptDispatchTrap
 *     KiSystemStartup
 *     KiVmbusInterruptDispatch
 *     KiVmbusInterruptSubDispatch
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

unsigned __int8 __fastcall KzSetIrqlUnsafe(unsigned __int8 a1)
{
  unsigned __int64 v1; // rbx
  unsigned __int8 CurrentIrql; // di
  unsigned __int8 v3; // cl

  v1 = a1;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql > a1 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a1);
    }
    __writecr8(v1);
  }
  else
  {
    v3 = KeGetCurrentIrql();
    if ( v3 != (_BYTE)v1 )
    {
      __writecr8(v1);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v3, (unsigned __int8)v1);
    }
  }
  return CurrentIrql;
}
