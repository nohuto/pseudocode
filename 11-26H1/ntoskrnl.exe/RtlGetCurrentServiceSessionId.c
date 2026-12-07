/*
 * XREFs of RtlGetCurrentServiceSessionId
 * Callers:
 *     RtlpGetTokenNamedObjectPath
 *     SepValidateReferencedCachedHandles
 * Callees:
 *     PsGetCurrentServerSilo
 *     PsGetServerSiloGlobals
 */

ULONG RtlGetCurrentServiceSessionId(void)
{
  PESILO CurrentServerSilo; // rax

  CurrentServerSilo = PsGetCurrentServerSilo();
  return **((_DWORD **)PsGetServerSiloGlobals((__int64)CurrentServerSilo) + 161);
}
