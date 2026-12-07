/*
 * XREFs of PnpValidateMultiSzData
 * Callers:
 *     PiDevCfgClearDeviceMigrationNode
 *     PiDevCfgQueryDeviceMigrationNode
 *     PiDevCfgQueryObjectProperties
 *     PiDevCfgResolveMultiSzValue
 *     PiDevCfgResolveVariableDeviceProperty
 *     PnpValidateRegistryMultiSz
 *     PnpValidateRegistryValue
 * Callees:
 *     <none>
 */

char __fastcall PnpValidateMultiSzData(_WORD *a1, unsigned int a2)
{
  unsigned __int64 v3; // rax

  if ( a2 < 4 )
  {
    goto LABEL_11;
  }
  v3 = (unsigned __int64)a2 >> 1;
  if ( a1[v3 - 1] )
  {
    return 0;
  }
  if ( a1[v3 - 2] )
  {
LABEL_11:
    if ( a2 != 2 || *a1 )
    {
      return 0;
    }
  }
  return 1;
}
