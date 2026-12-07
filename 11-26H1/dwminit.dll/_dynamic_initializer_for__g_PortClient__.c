/*
 * XREFs of _dynamic_initializer_for__g_PortClient__
 * Callers:
 *     <none>
 * Callees:
 *     atexit
 */

int dynamic_initializer_for__g_PortClient__()
{
  InitializeCriticalSection(&stru_18001AD90);
  byte_18001ADB8 = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_PortClient__);
}
