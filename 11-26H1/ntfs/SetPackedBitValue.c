/*
 * XREFs of SetPackedBitValue @ 0x1400BB9C4
 * Callers:
 *     NtfsReserveClusters @ 0x1401D22A0 (NtfsReserveClusters.c)
 * Callees:
 *     <none>
 */

void __fastcall SetPackedBitValue(__int64 a1, unsigned int a2, int a3, unsigned int a4)
{
  int v4; // ebp
  unsigned int v6; // r11d
  int v7; // ebx
  unsigned __int64 v8; // r10
  int v9; // r9d
  unsigned int v10; // r8d
  int v11; // edx
  int v12; // eax

  if ( a2 )
  {
    v4 = 0;
    v6 = a2;
    v7 = ((_BYTE)a3 * (_BYTE)a2) & 0x1F;
    v8 = (unsigned __int64)(a3 * a2) >> 5;
    v9 = *(_DWORD *)(a1 + 4 * v8);
    do
    {
      v10 = v6;
      if ( v6 >= 32 - v7 )
        v10 = 32 - v7;
      v11 = (1 << v10) - 1;
      v12 = v11 & (a4 >> v4);
      v4 += v10;
      v9 = v9 & ~(v11 << v7) | (v12 << v7);
      v6 -= v10;
    }
    while ( v6 );
    *(_DWORD *)(a1 + 4 * v8) = v9;
  }
}
