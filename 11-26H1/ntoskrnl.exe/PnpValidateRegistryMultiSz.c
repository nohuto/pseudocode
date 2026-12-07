/*
 * XREFs of PnpValidateRegistryMultiSz
 * Callers:
 *     PiDevCfgQueryIncludedDriverNode
 *     PiDevCfgResolveMultiSzValue
 *     PiDevCfgResolveVariableExpression
 *     PiDevCfgResolveVariableFormatString
 * Callees:
 *     PnpValidateMultiSzData
 */

bool __fastcall PnpValidateRegistryMultiSz(_DWORD *a1)
{
  return a1[1] == 7 && PnpValidateMultiSzData((_DWORD *)((char *)a1 + (unsigned int)a1[2]), a1[3]);
}
