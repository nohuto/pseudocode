/*
 * XREFs of IoIsPartialDumpRetry
 * Callers:
 *     HvlAddPagesCallbackRoutine
 *     HvlAddSecureHvPagesCallbackRoutine
 *     HvlAddSecurePagesCallbackRoutine
 *     HvlAddSecureSkPagesCallbackRoutine
 *     KeValidateBugCheckCallbackRecord
 * Callees:
 *     <none>
 */

char IoIsPartialDumpRetry()
{
  char result; // al

  result = CrashdmpDumpBlock;
  if ( CrashdmpDumpBlock )
  {
    return (*(_DWORD *)(CrashdmpDumpBlock + 1368) & 8) != 0;
  }
  return result;
}
