/*
 * XREFs of PopQueryInputSuppressionCount
 * Callers:
 *     PopCalculateCsSummary
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     <none>
 */

__int64 __fastcall PopQueryInputSuppressionCount(_DWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(&PopInputSuppressionActionCount, 0);
  *a1 = result;
  return result;
}
