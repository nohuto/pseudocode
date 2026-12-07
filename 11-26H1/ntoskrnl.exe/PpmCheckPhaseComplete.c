/*
 * XREFs of PpmCheckPhaseComplete
 * Callers:
 *     PpmCheckControlActionCallback
 * Callees:
 *     PpmCheckContinueExecution
 */

__int64 PpmCheckPhaseComplete()
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(&PpmCheckActionCount, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    return PpmCheckContinueExecution();
  }
  return result;
}
