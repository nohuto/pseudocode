/*
 * XREFs of ?RtlULongLongMult@@YAJ_K0PEA_K@Z
 * Callers:
 *     ?GetElapsed@TimeInterval@DripsBlockerTrackingHelper@@SA_K_K@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlULongLongMult(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 *a3)
{
  unsigned __int64 v4; // rcx
  __int64 result; // rax

  v4 = a1 * a2;
  if ( is_mul_ok(a1, a2) )
  {
    result = 0LL;
  }
  else
  {
    result = 3221225621LL;
    v4 = -1LL;
  }
  *a3 = v4;
  return result;
}
