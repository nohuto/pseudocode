/*
 * XREFs of PfVerifyScenarioId
 * Callers:
 *     PfVerifyScenarioBuffer
 *     PfVerifyTraceBuffer
 * Callees:
 *     <none>
 */

bool __fastcall PfVerifyScenarioId(__int64 a1)
{
  int i; // edx

  for ( i = 29; i >= 0; --i )
  {
    if ( !*(_WORD *)(a1 + 2LL * (unsigned int)i) )
    {
      break;
    }
  }
  return i > 0;
}
