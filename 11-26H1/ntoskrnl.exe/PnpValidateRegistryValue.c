/*
 * XREFs of PnpValidateRegistryValue
 * Callers:
 *     PiDevCfgResolveVariableConstant
 *     PiDevCfgResolveVariableKeyCopy
 *     PiDevCfgResolveVariableKeyValue
 * Callees:
 *     PnpValidateMultiSzData
 */

char __fastcall PnpValidateRegistryValue(_DWORD *a1)
{
  int v1; // eax
  char v2; // r10
  unsigned int v4; // eax

  v1 = a1[1];
  v2 = 1;
  switch ( v1 )
  {
    case 1:
    case 2:
      v4 = a1[3];
      if ( v4 < 2 || *(_WORD *)((char *)a1 + 2 * ((unsigned __int64)v4 >> 1) + (unsigned int)a1[2] - 2) )
      {
        return 0;
      }
      return v2;
    case 3:
      return v2;
    case 4:
      return a1[3] == 4;
    case 7:
      return PnpValidateMultiSzData((_DWORD *)((char *)a1 + (unsigned int)a1[2]), a1[3]);
  }
  if ( v1 != 0x8000 && v1 != -1 )
  {
    return v2;
  }
  return 0;
}
