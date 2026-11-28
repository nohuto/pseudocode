/*
 * XREFs of ExpressBridgeEnableDisableControllerInterrupts @ 0x1C0005990
 * Callers:
 *     <none>
 * Callees:
 *     PciReadSlotConfig @ 0x1C0004F70 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C00051B0 (PciWriteSlotConfig.c)
 */

char __fastcall ExpressBridgeEnableDisableControllerInterrupts(_BYTE *a1, char a2)
{
  char v4; // di
  __int64 v5; // rbp
  __int16 v6; // ax
  __int16 v8; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 672LL);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(v5 + 8) + 56LL),
    *(_DWORD *)(*(_QWORD *)(v5 + 8) + 8LL),
    &v8,
    *(unsigned __int8 *)(*(_QWORD *)(v5 + 8) + 669LL) + 24,
    2u);
  if ( a2 )
  {
    v6 = v8 | 0x20;
    v8 |= 0x20u;
    if ( !a1[178] )
    {
      v4 = 1;
      v8 = v6 | 0x10;
    }
  }
  else
  {
    v8 &= 0xFFCFu;
  }
  PciWriteSlotConfig(
    *(_QWORD *)(**(_QWORD **)(v5 + 8) + 56LL),
    *(_DWORD *)(*(_QWORD *)(v5 + 8) + 8LL),
    (__int64)&v8,
    *(unsigned __int8 *)(*(_QWORD *)(v5 + 8) + 669LL) + 24,
    2);
  return v4;
}
