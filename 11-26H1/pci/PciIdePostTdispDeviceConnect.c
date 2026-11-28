/*
 * XREFs of PciIdePostTdispDeviceConnect @ 0x1400832B0
 * Callers:
 *     PciTdispCreateDevice @ 0x140089D68 (PciTdispCreateDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     PcipIdeUpdateRootPort @ 0x140035180 (PcipIdeUpdateRootPort.c)
 *     PcipIdeRequiresHacks @ 0x140083488 (PcipIdeRequiresHacks.c)
 */

__int64 __fastcall PciIdePostTdispDeviceConnect(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // ebx
  __int64 v4; // rcx
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  if ( !(unsigned __int8)PcipIdeRequiresHacks() )
    return 3221225659LL;
  result = PcipIdeUpdateRootPort(a1, 1);
  if ( (int)result >= 0 )
  {
    v3 = (unsigned __int16)(*(_WORD *)(*(_QWORD *)(a1 + 2896) + 4LL) + 4);
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v5, v3, 4u);
    v4 = *(_QWORD *)(a1 + 8);
    v5 |= 0x800001u;
    PciWriteDeviceConfig(v4, (unsigned __int8 *)&v5, v3, 4u);
    return 0LL;
  }
  return result;
}
