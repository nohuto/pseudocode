/*
 * XREFs of PpmCheckProcessorInit
 * Callers:
 *     <none>
 * Callees:
 *     PpmHeteroHgsProcessorInit
 *     PpmResetPerfTimes
 */

__int64 __fastcall PpmCheckProcessorInit(__int64 a1)
{
  PpmResetPerfTimes(a1 + 35392);
  PpmHeteroHgsProcessorInit(a1, 0);
  return 0LL;
}
