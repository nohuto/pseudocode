/*
 * XREFs of PciSetBusDisabledByConsoleLock @ 0x1400AAF64
 * Callers:
 *     PciScanBus @ 0x140092D14 (PciScanBus.c)
 *     PciSetConsoleState @ 0x14009B4D0 (PciSetConsoleState.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x140007A14 (PciWriteSlotConfig.c)
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 */

__int16 __fastcall PciSetBusDisabledByConsoleLock(__int64 a1, char a2)
{
  _UNKNOWN **v2; // rax
  unsigned int *v3; // rbx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF
  __int16 v7; // [rsp+50h] [rbp+8h] BYREF
  __int16 v8; // [rsp+60h] [rbp+18h] BYREF

  v2 = &retaddr;
  v3 = *(unsigned int **)(a1 + 176);
  v7 = 0;
  if ( v3 )
  {
    PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v3 + 136LL), v3[2], (unsigned __int8 *)&v7, 4u, 2u);
    if ( a2 )
      LOWORD(v2) = v7 & 0xFFFB;
    else
      LOWORD(v2) = v7 | 4;
    v8 = (__int16)v2;
    if ( (_WORD)v2 != v7 )
      LOWORD(v2) = PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v3 + 136LL), v3[2], (unsigned __int8 *)&v8, 4u, 2u);
  }
  return (__int16)v2;
}
