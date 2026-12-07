/*
 * XREFs of RtlULongLongMult
 * Callers:
 *     AslStringDuplicate
 * Callees:
 *     <none>
 */

NTSTATUS RtlULongLongMult(ULONGLONG ullMultiplicand, ULONGLONG ullMultiplier, ULONGLONG *pullResult)
{
  NTSTATUS v3; // r9d
  ULONGLONG v4; // rax

  v3 = 0;
  v4 = 2 * ullMultiplicand;
  if ( !is_mul_ok(ullMultiplicand, 2uLL) )
  {
    v3 = STATUS_INTEGER_OVERFLOW;
    v4 = -1LL;
  }
  *pullResult = v4;
  return v3;
}
