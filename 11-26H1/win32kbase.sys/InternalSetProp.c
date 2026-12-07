/*
 * XREFs of InternalSetProp
 * Callers:
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 * Callees:
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     RealInternalSetProp
 */

__int64 __fastcall InternalSetProp(__int64 a1, __int64 a2, __int64 a3)
{
  LockRefactorStagingAssertOwned(*(struct _KTHREAD ***)(a1 + 144), a2, a3);
  return RealInternalSetProp(*(struct _KTHREAD ***)(a1 + 144), a2, a3, 32769);
}
