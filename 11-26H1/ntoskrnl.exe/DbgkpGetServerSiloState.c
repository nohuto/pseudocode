/*
 * XREFs of DbgkpGetServerSiloState
 * Callers:
 *     DbgkInitialize
 *     DbgkpInitializePhase0
 * Callees:
 *     PsGetServerSiloGlobals
 */

char *__fastcall DbgkpGetServerSiloState(__int64 a1)
{
  return (char *)PsGetServerSiloGlobals(a1) + 936;
}
