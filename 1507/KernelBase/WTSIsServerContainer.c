/*
 * XREFs of WTSIsServerContainer @ 0x180072CF0
 * Callers:
 *     <none>
 * Callees:
 *     WTSGetServiceSessionId @ 0x1800652B0 (WTSGetServiceSessionId.c)
 */

BOOLEAN WTSIsServerContainer(void)
{
  return WTSGetServiceSessionId() != 0;
}
