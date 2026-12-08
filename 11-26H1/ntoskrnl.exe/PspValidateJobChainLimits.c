/*
 * XREFs of PspValidateJobChainLimits
 * Callers:
 *     PspAssignProcessToJob
 *     PspImplicitAssignProcessToJob
 * Callees:
 *     PspValidateJobAssignmentProcessLimits
 */

__int64 __fastcall PspValidateJobChainLimits(PESILO a1, __int64 a2, __int64 a3, __int16 a4)
{
  _BOOL8 v6; // rsi
  __int64 result; // rax

  v6 = (a4 & 0x8000) == 0;
  while ( a1 != (PESILO)a2 )
  {
    result = PspValidateJobAssignmentProcessLimits((__int64)a1, a3, v6);
    if ( (int)result < 0 )
    {
      return result;
    }
    a1 = a1->ParentJob;
  }
  return 0LL;
}
