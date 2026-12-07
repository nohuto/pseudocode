/*
 * XREFs of Ndis::BindRegistry::ReadNetworkInterfaces
 * Callers:
 *     ndisIfInitializePhase2
 * Callees:
 *     netsetupEnumerateObjectIds__lambda_3ed15a572a362cb111cc1d3010d8268d___
 */

__int64 __fastcall Ndis::BindRegistry::ReadNetworkInterfaces(__int64 a1)
{
  return netsetupEnumerateObjectIds__lambda_3ed15a572a362cb111cc1d3010d8268d_(a1, a1, a1);
}
