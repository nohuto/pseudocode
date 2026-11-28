/*
 * XREFs of ExpressSetAtsControl @ 0x140036414
 * Callers:
 *     PciAtsInterface_SetAts @ 0x1400354D0 (PciAtsInterface_SetAts.c)
 *     ExpressDisableSvm @ 0x140035DD4 (ExpressDisableSvm.c)
 *     ExpressEnableSvm @ 0x140035FC4 (ExpressEnableSvm.c)
 *     PciVirtualization_EnableVirtualization @ 0x14003C240 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall ExpressSetAtsControl(__int64 a1, unsigned __int8 *a2, unsigned __int8 a3)
{
  *(_WORD *)a2 = *(_WORD *)a2 & 0x7FE0 | (a3 << 15);
  return PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), a2, (unsigned int)*(unsigned __int16 *)(a1 + 274) + 6, 2u);
}
