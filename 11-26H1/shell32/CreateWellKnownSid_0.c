/*
 * XREFs of CreateWellKnownSid_0 @ 0x1802AC4EE
 * Callers:
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x180582400 (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CreateWellKnownSid_0(WELL_KNOWN_SID_TYPE WellKnownSidType, PSID DomainSid, PSID pSid, DWORD *cbSid)
{
  return CreateWellKnownSid(WellKnownSidType, DomainSid, pSid, cbSid);
}
