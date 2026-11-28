/*
 * XREFs of _dynamic_initializer_for__g_xpmcCleaner__ @ 0x180172630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_xpmcCleaner__()
{
  InitializeCriticalSection(&g_xpmcCleaner);
  qword_18072BF90 = 0LL;
  return atexit(dynamic_atexit_destructor_for__g_xpmcCleaner__);
}
