/*
 * XREFs of PciIdePostTdispDeviceConnect
 * Callers:
 *     PciTdispCreateDevice
 * Callees:
 *     PcipIdeRequiresHacks
 *     PcipIdeUpdateRootPort
 *     PciReadDeviceConfig
 *     PciWriteDeviceConfig
 */

__int64 __fastcall PciIdePostTdispDeviceConnect(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // ebx
  __int64 v4; // rcx
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  if ( !PcipIdeRequiresHacks(a1) )
  {
    return 3221225659LL;
  }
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
