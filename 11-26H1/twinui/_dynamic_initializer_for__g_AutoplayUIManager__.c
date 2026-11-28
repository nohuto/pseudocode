/*
 * XREFs of _dynamic_initializer_for__g_AutoplayUIManager__ @ 0x180008D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_AutoplayUIManager__()
{
  InitializeCriticalSection(&CriticalSection);
  g_AutoplayUIManager = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_AutoplayUIManager__);
}
