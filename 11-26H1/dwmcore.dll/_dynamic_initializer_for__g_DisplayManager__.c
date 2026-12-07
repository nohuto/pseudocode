/*
 * XREFs of _dynamic_initializer_for__g_DisplayManager__
 * Callers:
 *     <none>
 * Callees:
 *     atexit
 */

int dynamic_initializer_for__g_DisplayManager__()
{
  InitializeCriticalSection(&g_DisplayManager);
  qword_1803F99D8 = 0LL;
  PerformanceCount.QuadPart = 0LL;
  qword_1803F99E8 = 0LL;
  qword_1803F99F0 = 0LL;
  qword_1803F99F8 = 0LL;
  word_1803F9A00 = 0;
  byte_1803F9A02 = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_DisplayManager__);
}
