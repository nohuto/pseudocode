/*
 * XREFs of PsGetServerSiloActiveConsoleId
 * Callers:
 *     IopGetThreadActiveConsoleId
 * Callees:
 *     PsGetServerSiloGlobals
 */

ULONG PsGetServerSiloActiveConsoleId(PESILO Silo)
{
  return *(_DWORD *)(*((_QWORD *)PsGetServerSiloGlobals((__int64)Silo) + 161) + 4LL);
}
