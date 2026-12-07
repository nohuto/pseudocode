/*
 * XREFs of PciFpbPdoWriteCapabilityByOffset
 * Callers:
 *     PciFpbPdoEnableFpbMechanisms
 *     PciFpbPdopProgramBusNumber
 * Callees:
 *     memmove
 *     PciWriteDeviceConfig
 */

int __fastcall PciFpbPdoWriteCapabilityByOffset(__int64 *a1, unsigned int a2, unsigned int a3, void *a4)
{
  memmove((char *)a1 + a2 + 16, a4, a3);
  return PciWriteDeviceConfig(*a1, (unsigned __int8 *)a4, a2 + *(unsigned __int8 *)(*a1 + 65), a3);
}
