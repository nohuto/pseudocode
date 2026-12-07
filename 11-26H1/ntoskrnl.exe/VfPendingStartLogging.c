/*
 * XREFs of VfPendingStartLogging
 * Callers:
 *     IovpCallDriver1
 *     IovpCompleteRequest1
 * Callees:
 *     <none>
 */

_QWORD *__fastcall VfPendingStartLogging(__int64 a1)
{
  _QWORD *result; // rax

  if ( !VfForcedPendingLog )
  {
    return 0LL;
  }
  result = (char *)VfForcedPendingLog
         + 512
         * (unsigned __int64)((VfForcedPendingLogLength - 1) & (unsigned int)_InterlockedIncrement(&VfForcedPendingIrps));
  *result = a1;
  result[1] = KeGetCurrentThread();
  result[2] = 0LL;
  return result;
}
