/*
 * XREFs of ExWaitForCallBacks
 * Callers:
 *     ExpDeleteSiloState
 *     IoUnregisterPriorityCallback
 *     KeDeregisterBoundCallback
 * Callees:
 *     ExWaitForRundownProtectionRelease
 */

void __fastcall ExWaitForCallBacks(_EX_RUNDOWN_REF *a1)
{
  ExWaitForRundownProtectionRelease(a1);
}
