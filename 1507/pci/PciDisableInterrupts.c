/*
 * XREFs of PciDisableInterrupts @ 0x1C0015024
 * Callers:
 *     PciDevice_Remove @ 0x1C00104A0 (PciDevice_Remove.c)
 *     PciPowerDownDevice @ 0x1C0011240 (PciPowerDownDevice.c)
 *     PciDevice_Stop @ 0x1C0048620 (PciDevice_Stop.c)
 *     PciDevice_SurpriseRemoval @ 0x1C0048710 (PciDevice_SurpriseRemoval.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C00032D0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003360 (PciReadDeviceConfig.c)
 *     PciMaskMsiInterrupt @ 0x1C00074F0 (PciMaskMsiInterrupt.c)
 *     PciMaskMsiXInterrupt @ 0x1C001508C (PciMaskMsiXInterrupt.c)
 */

__int64 __fastcall PciDisableInterrupts(_BYTE *a1)
{
  __int64 result; // rax
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF

  if ( a1[45] )
  {
    PciReadDeviceConfig((__int64)a1, &v3, 4u, 2u);
    v3 |= 0x400u;
    result = PciWriteDeviceConfig((__int64)a1, (__int64)&v3, 4u, 2);
  }
  if ( a1[53] )
    result = PciMaskMsiXInterrupt(a1);
  if ( a1[52] )
    return PciMaskMsiInterrupt((__int64)a1);
  return result;
}
