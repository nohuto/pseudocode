/*
 * XREFs of _dynamic_initializer_for__g_lockObject__
 * Callers:
 *     <none>
 * Callees:
 *     atexit
 */

int dynamic_initializer_for__g_lockObject__()
{
  RtlInitializeResource(&g_lockObject);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_lockObject__);
}
