/*
 * XREFs of PciLateRestoreSaveConfig @ 0x1C00170EC
 * Callers:
 *     PciLateRestoreAddNode @ 0x1C0016C1C (PciLateRestoreAddNode.c)
 * Callees:
 *     PciFindCapOffsetRaw @ 0x1C000F718 (PciFindCapOffsetRaw.c)
 *     PciReadConfigRaw @ 0x1C000FB30 (PciReadConfigRaw.c)
 */

__int64 __fastcall PciLateRestoreSaveConfig(__int64 a1)
{
  _BYTE *v2; // rsi
  __int64 result; // rax
  char v4; // al
  char v5; // [rsp+20h] [rbp-28h]
  __int16 v6; // [rsp+28h] [rbp-20h]

  PciReadConfigRaw(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24), *(_DWORD *)(a1 + 28), a1 + 44, 0, 2);
  PciReadConfigRaw(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24), *(_DWORD *)(a1 + 28), a1 + 46, 2u, 2);
  PciReadConfigRaw(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24), *(_DWORD *)(a1 + 28), a1 + 48, 4u, 2);
  PciReadConfigRaw(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24), *(_DWORD *)(a1 + 28), a1 + 52, 8u, 1);
  PciReadConfigRaw(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24), *(_DWORD *)(a1 + 28), a1 + 54, 0xAu, 1);
  PciReadConfigRaw(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24), *(_DWORD *)(a1 + 28), a1 + 55, 0xBu, 1);
  v2 = (_BYTE *)(a1 + 58);
  result = PciReadConfigRaw(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24), *(_DWORD *)(a1 + 28), a1 + 58, 0xEu, 1);
  if ( *(_BYTE *)(a1 + 55) != 6 || *(_BYTE *)(a1 + 54) )
  {
    v4 = *v2 & 0x7F;
    *v2 = v4;
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        PciReadConfigRaw(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24), *(_DWORD *)(a1 + 28), a1 + 60, 0x10u, 8);
        PciReadConfigRaw(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24), *(_DWORD *)(a1 + 28), a1 + 72, 0x1Cu, 1);
        PciReadConfigRaw(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24), *(_DWORD *)(a1 + 28), a1 + 73, 0x1Du, 1);
        PciReadConfigRaw(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24), *(_DWORD *)(a1 + 28), a1 + 76, 0x20u, 2);
        PciReadConfigRaw(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24), *(_DWORD *)(a1 + 28), a1 + 78, 0x22u, 2);
        PciReadConfigRaw(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24), *(_DWORD *)(a1 + 28), a1 + 80, 0x24u, 2);
        PciReadConfigRaw(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24), *(_DWORD *)(a1 + 28), a1 + 82, 0x26u, 2);
        PciReadConfigRaw(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24), *(_DWORD *)(a1 + 28), a1 + 84, 0x28u, 4);
        PciReadConfigRaw(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24), *(_DWORD *)(a1 + 28), a1 + 88, 0x2Cu, 4);
        PciReadConfigRaw(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24), *(_DWORD *)(a1 + 28), a1 + 92, 0x30u, 2);
        PciReadConfigRaw(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24), *(_DWORD *)(a1 + 28), a1 + 94, 0x32u, 2);
        PciReadConfigRaw(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24), *(_DWORD *)(a1 + 28), a1 + 100, 0x38u, 4);
        PciReadConfigRaw(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24), *(_DWORD *)(a1 + 28), a1 + 106, 0x3Eu, 2);
        PciReadConfigRaw(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24), *(_DWORD *)(a1 + 28), a1 + 104, 0x3Cu, 1);
      }
    }
    else
    {
      PciReadConfigRaw(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24), *(_DWORD *)(a1 + 28), a1 + 60, 0x10u, 24);
      PciReadConfigRaw(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24), *(_DWORD *)(a1 + 28), a1 + 104, 0x3Cu, 1);
      PciReadConfigRaw(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24), *(_DWORD *)(a1 + 28), a1 + 92, 0x30u, 4);
    }
    result = PciFindCapOffsetRaw(
               *(_QWORD *)(a1 + 16),
               *(unsigned int *)(a1 + 24),
               *(unsigned int *)(a1 + 28),
               1,
               v5,
               v6);
    *(_DWORD *)(a1 + 36) = result;
    if ( (_DWORD)result )
      return PciReadConfigRaw(
               *(_QWORD *)(a1 + 16),
               *(_DWORD *)(a1 + 24),
               *(_DWORD *)(a1 + 28),
               a1 + 40,
               (int)result + 4,
               2);
  }
  else
  {
    *(_DWORD *)(a1 + 32) = 1;
  }
  return result;
}
