/*
 * XREFs of _dynamic_initializer_for__g_AutoplayUIManager__
 * Callers:
 *     <none>
 * Callees:
 *     atexit
 */

int dynamic_initializer_for__g_AutoplayUIManager__()
{
  InitializeCriticalSection(&CriticalSection);
  g_AutoplayUIManager = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_AutoplayUIManager__);
}
