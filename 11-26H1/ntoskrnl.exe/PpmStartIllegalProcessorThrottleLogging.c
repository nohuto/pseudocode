/*
 * XREFs of PpmStartIllegalProcessorThrottleLogging
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PpmStartIllegalProcessorThrottleLogging(__int64 a1)
{
  __int64 result; // rax

  *(_BYTE *)(a1 + 35272) = 1;
  result = 0LL;
  *(_BYTE *)(a1 + 35280) = 0;
  return result;
}
