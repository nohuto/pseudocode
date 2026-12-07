/*
 * XREFs of RtlULongLongMult
 * Callers:
 *     EQoSpCheckMinBwPolicyMixtureConflict
 *     EQoSpReportUrlApplicationCollision
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlULongLongMult(ULONGLONG ullMultiplicand, ULONGLONG ullMultiplier, ULONGLONG *pullResult)
{
  ULONGLONG v4; // rcx
  NTSTATUS result; // eax

  v4 = ullMultiplicand * ullMultiplier;
  if ( is_mul_ok(ullMultiplicand, ullMultiplier) )
  {
    result = 0;
  }
  else
  {
    result = STATUS_INTEGER_OVERFLOW;
    v4 = -1LL;
  }
  *pullResult = v4;
  return result;
}
