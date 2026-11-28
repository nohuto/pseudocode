/*
 * XREFs of PciBridgeInterface_SetLtrEnable @ 0x140027860
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 */

void __fastcall PciBridgeInterface_SetLtrEnable(__int64 a1, char a2)
{
  __int64 v2; // r8
  __int16 v5; // ax
  __int16 v6; // cx
  __int16 v7; // ax

  v2 = *(_QWORD *)(a1 + 216);
  if ( v2 && (*(_BYTE *)(v2 + 40) & 0xFu) >= 2 && (*(_DWORD *)(v2 + 52) & 0x800) != 0 )
  {
    v5 = *(_WORD *)(v2 + 46);
    v6 = v5 | 0x400;
    v7 = v5 & 0xFBFF;
    if ( !a2 )
      v6 = v7;
    *(_WORD *)(v2 + 46) = v6;
    PciWriteDeviceConfig(
      *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
      (unsigned __int8 *)(*(_QWORD *)(a1 + 216) + 46LL),
      *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 64LL) + 40,
      2u);
  }
}
