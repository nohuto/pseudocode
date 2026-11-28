/*
 * XREFs of RtlULongLongMult @ 0x140121EEC
 * Callers:
 *     EQoSpCheckMinBwPolicyMixtureConflict @ 0x140180CF0 (EQoSpCheckMinBwPolicyMixtureConflict.c)
 *     EQoSpReportUrlApplicationCollision @ 0x1401817A8 (EQoSpReportUrlApplicationCollision.c)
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
    result = -1073741675;
    v4 = -1LL;
  }
  *pullResult = v4;
  return result;
}
