/*
 * XREFs of PcipIdeUpdateRootPort @ 0x140035180
 * Callers:
 *     PciIdePostTdispDeviceConnect @ 0x1400832B0 (PciIdePostTdispDeviceConnect.c)
 *     PciIdePrepareTdispDeviceConnect @ 0x14008334C (PciIdePrepareTdispDeviceConnect.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall PcipIdeUpdateRootPort(__int64 a1, int a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  bool v6; // zf
  __int64 v7; // rdi
  __int16 v8; // r14
  unsigned int v9; // ebx
  int v11; // [rsp+50h] [rbp+30h] BYREF
  int v12; // [rsp+58h] [rbp+38h] BYREF
  int v13; // [rsp+60h] [rbp+40h] BYREF

  v2 = *(_QWORD *)(a1 + 24);
  v12 = 0;
  v11 = 0;
  v13 = 0;
  v3 = **(_QWORD **)(v2 + 8);
  v4 = *(_QWORD *)(v3 + 312);
  if ( v4 )
  {
    v6 = *(_QWORD *)(v3 + 176) == 0LL;
    v5 = 0LL;
    if ( !v6 )
      v5 = *(_QWORD *)(v4 + 64);
  }
  else
  {
    v5 = 0LL;
  }
  v7 = *(_QWORD *)(v5 + 216);
  v8 = *(_WORD *)(*(_QWORD *)(v7 + 2896) + 4LL);
  if ( !a2 )
  {
    PciReadDeviceConfig(*(_QWORD *)(v7 + 8), (unsigned __int8 *)&v11, (unsigned __int16)(v8 + 12), 4u);
    v11 |= 0xFFFF00u;
    PciWriteDeviceConfig(*(_QWORD *)(v7 + 8), (unsigned __int8 *)&v11, (unsigned __int16)(v8 + 12), 4u);
    PciReadDeviceConfig(*(_QWORD *)(v7 + 8), (unsigned __int8 *)&v13, (unsigned __int16)(v8 + 16), 4u);
    v13 |= 1u;
    PciWriteDeviceConfig(*(_QWORD *)(v7 + 8), (unsigned __int8 *)&v13, (unsigned __int16)(v8 + 16), 4u);
    v9 = (unsigned __int16)(v8 + 4);
    PciReadDeviceConfig(*(_QWORD *)(v7 + 8), (unsigned __int8 *)&v12, v9, 4u);
    v12 |= 0x400200u;
LABEL_9:
    PciWriteDeviceConfig(*(_QWORD *)(v7 + 8), (unsigned __int8 *)&v12, v9, 4u);
    return 0LL;
  }
  if ( a2 == 1 )
  {
    v9 = (unsigned __int16)(v8 + 4);
    PciReadDeviceConfig(*(_QWORD *)(v7 + 8), (unsigned __int8 *)&v12, v9, 4u);
    v12 |= 1u;
    goto LABEL_9;
  }
  return 0LL;
}
