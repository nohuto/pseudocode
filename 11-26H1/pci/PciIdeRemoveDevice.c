/*
 * XREFs of PciIdeRemoveDevice @ 0x1400350F0
 * Callers:
 *     PciTdispDestroyDevice @ 0x140089F70 (PciTdispDestroyDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     PcipIdeRequiresHacks @ 0x140083488 (PcipIdeRequiresHacks.c)
 */

__int64 __fastcall PciIdeRemoveDevice(__int64 a1)
{
  unsigned int v1; // edi
  unsigned int v3; // ebx
  __int64 v4; // rcx
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v6 = 0;
  if ( (unsigned __int8)PcipIdeRequiresHacks() )
  {
    v3 = (unsigned __int16)(*(_WORD *)(*(_QWORD *)(a1 + 2896) + 4LL) + 4);
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v6, v3, 4u);
    v4 = *(_QWORD *)(a1 + 8);
    v6 &= ~1u;
    PciWriteDeviceConfig(v4, (unsigned __int8 *)&v6, v3, 4u);
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return v1;
}
