/*
 * XREFs of MiQueryPteLarge
 * Callers:
 *     MiGetWorkingSetInfoList
 * Callees:
 *     MiQueryPteAddResidentAttributes
 */

__int64 __fastcall MiQueryPteLarge(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v5; // r11
  unsigned __int64 v6; // r8
  int i; // ebx
  int v8; // r8d
  __int64 v9; // rdx
  unsigned __int64 v10; // r10
  __int16 v11; // cx
  __int64 v12; // rcx

  v5 = (a3 >> 12) & 0xFFFFFFFFFFLL;
  v6 = a2;
  for ( i = -1; v6 >= 0xFFFFF68000000000uLL; v6 = (__int64)(v6 << 25) >> 16 )
  {
    if ( v6 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      break;
    }
    ++i;
  }
  v8 = 2;
  *(_DWORD *)(a1 + 36) = 2;
  if ( i )
  {
    v9 = 1LL;
    v10 = *(_QWORD *)(a1 + 16) >> 12;
    do
    {
      v11 = v10;
      v10 >>= 9;
      v12 = v9 * (v11 & 0x1FF);
      v9 <<= 9;
      v5 += v12;
      --v8;
      --i;
    }
    while ( i );
    *(_DWORD *)(a1 + 36) = v8;
  }
  *(_QWORD *)(a1 + 8) |= 0x800001uLL;
  return MiQueryPteAddResidentAttributes(a3, v5, a1);
}
