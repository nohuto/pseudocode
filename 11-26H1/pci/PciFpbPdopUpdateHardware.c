/*
 * XREFs of PciFpbPdopUpdateHardware @ 0x140017EA0
 * Callers:
 *     PciFpbPdoCommitResourceDescriptor @ 0x140025640 (PciFpbPdoCommitResourceDescriptor.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     PciFpbPdopProgramBusNumber @ 0x140017F8C (PciFpbPdopProgramBusNumber.c)
 *     PciFpbPdopProgramMemory @ 0x140018054 (PciFpbPdopProgramMemory.c)
 */

__int64 __fastcall PciFpbPdopUpdateHardware(__int64 a1, __int64 a2)
{
  int v2; // eax
  _DWORD *v3; // rbx
  unsigned int v6; // ebp
  unsigned int v7; // eax
  __int16 v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 1996);
  v3 = (_DWORD *)(a2 + 4);
  v9 = 0;
  v6 = 0;
  if ( (v2 & 1) != 0 )
  {
    if ( *v3 == 1 )
    {
      v7 = PciFpbPdopProgramBusNumber(a1 + 1944, *(_QWORD *)(a2 + 8));
    }
    else
    {
      if ( (unsigned int)(*v3 - 2) > 1 )
        goto LABEL_5;
      v7 = PciFpbPdopProgramMemory(a1 + 1944, *(_QWORD *)(a2 + 8));
    }
    v6 = v7;
  }
LABEL_5:
  if ( *(_BYTE *)a2 && (*v3 == 2 || *v3 == 3) )
  {
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v9, 4u, 2u);
    v9 = v9 & 0xFFFD | *(_WORD *)(a1 + 66) & *(_WORD *)(a1 + 68) & 7;
    PciWriteDeviceConfig(a1, (unsigned __int8 *)&v9, 4u, 2u);
  }
  return v6;
}
