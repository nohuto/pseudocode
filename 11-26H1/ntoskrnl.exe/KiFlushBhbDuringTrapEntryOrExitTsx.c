/*
 * XREFs of KiFlushBhbDuringTrapEntryOrExitTsx
 * Callers:
 *     KiFlushBhbDuringTrapEntryOrExit
 * Callees:
 *     <none>
 */

void KiFlushBhbDuringTrapEntryOrExitTsx()
{
  __asm
  {
    xbegin  locret_1407560CD
    xabort  0
  }
  _mm_lfence();
  __debugbreak();
}
