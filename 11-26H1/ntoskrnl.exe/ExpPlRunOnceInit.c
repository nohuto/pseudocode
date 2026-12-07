/*
 * XREFs of ExpPlRunOnceInit
 * Callers:
 *     <none>
 * Callees:
 *     ExpPlCreateSD
 */

_BOOL8 __fastcall ExpPlRunOnceInit(PRTL_RUN_ONCE RunOnce, PVOID Parameter, PVOID *Context)
{
  return (int)ExpPlCreateSD() >= 0;
}
