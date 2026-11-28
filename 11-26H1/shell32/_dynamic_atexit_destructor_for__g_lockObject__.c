/*
 * XREFs of _dynamic_atexit_destructor_for__g_lockObject__ @ 0x1801B5B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__g_lockObject__()
{
  RtlDeleteResource(&g_lockObject);
}
