/*
 * XREFs of CheckTokenMembership_0 @ 0x180012072
 * Callers:
 *     ?LoadDatalayerDll@CDataLayerBase@@IEAAXXZ @ 0x180006B20 (-LoadDatalayerDll@CDataLayerBase@@IEAAXXZ.c)
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x180255F68 (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CheckTokenMembership_0(HANDLE TokenHandle, PSID SidToCheck, PBOOL IsMember)
{
  return CheckTokenMembership(TokenHandle, SidToCheck, IsMember);
}
