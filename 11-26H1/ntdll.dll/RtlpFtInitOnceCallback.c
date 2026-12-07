/*
 * XREFs of RtlpFtInitOnceCallback
 * Callers:
 *     <none>
 * Callees:
 *     RtlpFtInitialize
 */

_BOOL8 __fastcall RtlpFtInitOnceCallback(PRTL_RUN_ONCE RunOnce, PVOID Parameter, PVOID *Context)
{
  return (int)RtlpFtInitialize() >= 0;
}
