/*
 * XREFs of PnpValidateRegistryString
 * Callers:
 *     PiDevCfgBuildIndirectString
 *     PiDevCfgQueryMinWhcpVersion
 *     PiDevCfgQueryPolicyStringList
 *     PiDevCfgResolveVariable
 *     PiDevCfgResolveVariableDeviceProperty
 *     PiDevCfgResolveVariableFormatString
 *     PiDevCfgResolveVariableKeyHandle
 *     PiDevCfgResolveVariableKeyValue
 *     PiDevCfgResolveVariableSwitchCase
 * Callees:
 *     <none>
 */

char __fastcall PnpValidateRegistryString(_DWORD *a1)
{
  char v1; // r8
  unsigned int v2; // eax

  v1 = 1;
  if ( a1[1] != 1 )
  {
    return 0;
  }
  v2 = a1[3];
  if ( v2 < 2 || *(_WORD *)((char *)a1 + 2 * ((unsigned __int64)v2 >> 1) + (unsigned int)a1[2] - 2) )
  {
    return 0;
  }
  return v1;
}
