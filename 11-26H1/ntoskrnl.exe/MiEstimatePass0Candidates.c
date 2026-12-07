/*
 * XREFs of MiEstimatePass0Candidates
 * Callers:
 *     MiComputeSystemTrimCriteria
 * Callees:
 *     <none>
 */

__int64 __fastcall MiEstimatePass0Candidates(__int64 a1)
{
  __int64 result; // rax
  __int64 i; // rdx

  result = 0LL;
  for ( i = 6LL; i != 8; ++i )
  {
    result += *(_QWORD *)(a1 + 8 * i + 152);
  }
  return result;
}
