/*
 * XREFs of PciFindErrorDevice @ 0x14000ECB0
 * Callers:
 *     PciPopulateAerErrorInfo @ 0x14000E66C (PciPopulateAerErrorInfo.c)
 * Callees:
 *     PciNextBusInSegment @ 0x14000ED6C (PciNextBusInSegment.c)
 */

__int64 __fastcall PciFindErrorDevice(__int64 a1, unsigned __int8 a2, unsigned __int8 a3, int *a4)
{
  __int64 BusInSegment; // r11
  __int64 v5; // r10
  int v7; // r9d
  int v8; // ecx
  __int64 v9; // rax
  int v10; // eax

  BusInSegment = a1;
  v5 = 0LL;
  if ( a4 )
  {
    v10 = *a4;
    if ( !_bittest(&v10, a3 & 0x1F) )
      return 0LL;
  }
  if ( a1 )
  {
    v7 = a2;
    while ( (unsigned __int8)*(_DWORD *)(BusInSegment + 324) != v7 )
    {
      BusInSegment = PciNextBusInSegment(BusInSegment);
      if ( !BusInSegment )
        return v5;
    }
    v5 = *(_QWORD *)(BusInSegment + 184);
    if ( v5 )
    {
      do
      {
        v8 = *(_DWORD *)(v5 + 36);
        if ( (v8 & 0x1F) == (a3 & 0x1F) && ((a3 ^ (unsigned __int8)v8) & 0xE0) == 0 )
          break;
        v5 = *(_QWORD *)(v5 + 152);
      }
      while ( v5 );
      if ( v5 )
      {
        v9 = *(_QWORD *)(v5 + 216);
        if ( !v9 || !*(_WORD *)(v9 + 112) )
          return 0LL;
      }
    }
  }
  return v5;
}
