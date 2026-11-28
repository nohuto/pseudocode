/*
 * XREFs of PciSetPowerStateRaw @ 0x140002C40
 * Callers:
 *     PciPreScanSubtree @ 0x1400A3DA4 (PciPreScanSubtree.c)
 * Callees:
 *     PciWriteConfigRaw @ 0x140002A18 (PciWriteConfigRaw.c)
 *     PciFindCapOffsetRaw @ 0x140003254 (PciFindCapOffsetRaw.c)
 *     PciReadConfigRaw @ 0x1400033D4 (PciReadConfigRaw.c)
 */

__int64 __fastcall PciSetPowerStateRaw(__int64 a1, __int64 a2, unsigned int a3, int a4, LARGE_INTEGER Interval)
{
  _DWORD *QuadPart; // rdi
  unsigned int v8; // esi
  int CapOffsetRaw; // eax
  int v11; // r13d
  int v13; // edi
  int v14; // eax
  ULONG_PTR v15; // [rsp+20h] [rbp-20h]
  _WORD v16[6]; // [rsp+34h] [rbp-Ch] BYREF

  QuadPart = (_DWORD *)Interval.QuadPart;
  v16[0] = 0;
  v8 = a2;
  if ( Interval.QuadPart )
    *(_DWORD *)Interval.QuadPart = 0;
  PciReadConfigRaw(a1, a2);
  PciReadConfigRaw(a1, v8);
  CapOffsetRaw = PciFindCapOffsetRaw(a1, v8, a3, 1);
  if ( CapOffsetRaw )
  {
    v11 = CapOffsetRaw + 4;
    PciReadConfigRaw(a1, v8);
    if ( QuadPart )
      *QuadPart = (v16[0] & 3) + 1;
    if ( (v16[0] & 3) == a4 - 1 )
      return 0LL;
    if ( KeGetCurrentIrql() )
      return 3221225688LL;
    LODWORD(v15) = v11;
    v16[0] = v16[0] & 0xFFFC | ((_BYTE)a4 - 1) & 3;
    PciWriteConfigRaw(a1, v8, a3, (__int64)v16, v15, 2u);
    if ( a4 == 4 )
      return 0LL;
    v13 = 100;
    v14 = 10000;
    while ( v13 )
    {
      Interval.QuadPart = (unsigned int)(-10 * v14);
      Interval.QuadPart -= KeQueryTimeIncrement() - 1;
      KeDelayExecutionThread(0, 0, &Interval);
      PciReadConfigRaw(a1, v8);
      if ( (v16[0] & 3) == a4 - 1 )
        return 0LL;
      --v13;
      v14 = 1000;
    }
  }
  return 3221225488LL;
}
