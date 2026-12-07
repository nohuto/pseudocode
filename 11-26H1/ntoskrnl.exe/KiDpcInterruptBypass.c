/*
 * XREFs of KiDpcInterruptBypass
 * Callers:
 *     KiChainedDispatch
 *     KiHvInterruptDispatch
 *     KiInterruptDispatch
 *     KiInterruptDispatchNoEOI
 *     KiInterruptDispatchNoLock
 *     KiInterruptDispatchNoLockNoEtw
 *     KiIpiInterruptDispatchTrap
 *     KiIsrLinkageDispatchTrap
 *     KiSpuriousDispatchNoEOI
 *     KiSwInterruptDispatchTrap
 *     KiVmbusInterruptDispatch
 * Callees:
 *     KiDispatchInterrupt
 */

void __fastcall KiDpcInterruptBypass()
{
  __int64 v0; // rbp

  __writecr8(2uLL);
  _enable();
  KiDispatchInterrupt(*(_QWORD *)(v0 - 87), v0 - 128);
  _disable();
}
