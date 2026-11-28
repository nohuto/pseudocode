/*
 * XREFs of _dynamic_atexit_destructor_for__g_lockObject__ @ 0x1400AE740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__g_lockObject__()
{
  RtlDeleteResource(&g_lockObject);
}
