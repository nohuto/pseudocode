/*
 * XREFs of PpmHeteroGetWpsHardwareCapabilities
 * Callers:
 *     PpmHeteroReadWpsConfigurationFromPlatform
 * Callees:
 *     KeGetPrcb
 */

_DWORD *__fastcall PpmHeteroGetWpsHardwareCapabilities(
        unsigned int a1,
        int a2,
        _BYTE *a3,
        _BYTE *a4,
        _DWORD *a5,
        _BYTE *a6,
        _DWORD *a7)
{
  __int64 Prcb; // r11
  unsigned int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // edx
  char v19; // r8
  int v20; // ecx
  __int64 v21; // rcx
  __int64 v22; // rdx
  char v23; // al
  __int64 v24; // rcx
  _DWORD *result; // rax

  Prcb = KeGetPrcb(a1);
  if ( PpmHeteroCapabilitySimulation && (PpmHeteroSimulationStateConfig & 2) != 0 )
  {
    v12 = *(_DWORD *)(PpmHeteroCapabilitySimulation
                    + 4LL * (a2 + *(_DWORD *)(PpmHeteroCapabilitySimulation + 4) * a1)
                    + 48);
    *a3 = v12;
    LODWORD(v13) = v12 >> 8;
LABEL_4:
    *a4 = v13;
LABEL_13:
    v18 = 0;
    v19 = 0;
    v20 = 0;
    goto LABEL_14;
  }
  switch ( PpmHeteroHgsVendor )
  {
    case 2:
      v14 = PpmHeteroHgsTableEntry;
      v13 = PpmHeteroHgsCapabilityBits * a2 + (unsigned int)*(unsigned __int16 *)(Prcb + 35554);
      *a3 = *(_BYTE *)(PpmHeteroHgsTableEntry + v13 + 1);
      LOBYTE(v13) = *(_BYTE *)(v14 + (unsigned int)v13);
      goto LABEL_4;
    case 1:
      v15 = PpmHeteroHgsTableEntry;
      v16 = (unsigned int)(4 * PpmHeteroHgsCapabilityBits * a2) + (unsigned __int64)*(unsigned __int16 *)(Prcb + 35554);
      *a3 = *(_BYTE *)(PpmHeteroHgsTableEntry + v16);
      *a4 = *(_BYTE *)(v15 + v16 + 4);
      if ( !PpmHeteroWpsParkingTableEntry )
      {
        goto LABEL_13;
      }
      v17 = *(unsigned __int16 *)(Prcb + 35586);
      v18 = *(unsigned __int16 *)(v17 + PpmHeteroWpsParkingTableEntry + 2);
      v19 = *(_BYTE *)(v17 + PpmHeteroWpsParkingTableEntry + 1);
      v20 = *(unsigned __int8 *)(v17 + PpmHeteroWpsParkingTableEntry);
      break;
    case 3:
      v21 = PpmHeteroHgsTableEntry;
      v22 = *(unsigned __int16 *)(Prcb + 35554);
      *a3 = *(_BYTE *)(v22 + PpmHeteroHgsTableEntry);
      v23 = *(_BYTE *)(v22 + v21 + 1);
      v24 = *(unsigned __int16 *)(Prcb + 35586);
      *a4 = v23;
      v18 = *(_DWORD *)(v24 + PpmHeteroWpsParkingTableEntry + 4);
      v19 = *(_BYTE *)(v24 + PpmHeteroWpsParkingTableEntry + 8);
      v20 = *(_DWORD *)(v24 + PpmHeteroWpsParkingTableEntry);
      break;
    default:
      *a3 = 1;
      *a4 = 1;
      goto LABEL_13;
  }
LABEL_14:
  *a5 = v20;
  *a6 = v19;
  result = a7;
  *a7 = v18;
  return result;
}
