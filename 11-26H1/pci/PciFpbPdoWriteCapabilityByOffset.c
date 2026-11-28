/*
 * XREFs of PciFpbPdoWriteCapabilityByOffset @ 0x140017FF0
 * Callers:
 *     PciFpbPdoEnableFpbMechanisms @ 0x140017C04 (PciFpbPdoEnableFpbMechanisms.c)
 *     PciFpbPdopProgramBusNumber @ 0x140017F8C (PciFpbPdopProgramBusNumber.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     memmove @ 0x14003E280 (memmove.c)
 */

__int64 __fastcall PciFpbPdoWriteCapabilityByOffset(__int64 *a1, unsigned int a2, unsigned int a3, void *a4)
{
  memmove((char *)a1 + a2 + 16, a4, a3);
  return PciWriteDeviceConfig(*a1, (unsigned __int8 *)a4, a2 + *(unsigned __int8 *)(*a1 + 65), a3);
}
