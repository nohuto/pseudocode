/*
 * XREFs of ExpressBridgeEnableDisableControllerInterrupts @ 0x140021390
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteSlotConfig @ 0x140007A14 (PciWriteSlotConfig.c)
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 */

char __fastcall ExpressBridgeEnableDisableControllerInterrupts(_BYTE *a1, char a2)
{
  char v4; // di
  __int64 v5; // rbp
  __int16 v6; // ax
  __int16 v7; // ax
  __int16 v8; // ax
  __int16 v10; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  v10 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 1008LL);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(v5 + 8) + 136LL),
    *(_DWORD *)(*(_QWORD *)(v5 + 8) + 8LL),
    (unsigned __int8 *)&v10,
    *(unsigned __int8 *)(*(_QWORD *)(v5 + 8) + 929LL) + 24,
    2u);
  if ( !a2 )
  {
    if ( (a1[184] & 1) != 0 )
      v8 = v10 | 0x20;
    else
      v8 = v10 & 0xFFDF;
    v7 = v8 & 0xFFEF;
    goto LABEL_8;
  }
  v6 = v10 | 0x20;
  v10 |= 0x20u;
  if ( !a1[178] )
  {
    v7 = v6 | 0x10;
    v4 = 1;
LABEL_8:
    v10 = v7;
  }
  PciWriteSlotConfig(
    *(_QWORD *)(**(_QWORD **)(v5 + 8) + 136LL),
    *(_DWORD *)(*(_QWORD *)(v5 + 8) + 8LL),
    (unsigned __int8 *)&v10,
    *(unsigned __int8 *)(*(_QWORD *)(v5 + 8) + 929LL) + 24,
    2u);
  return v4;
}
