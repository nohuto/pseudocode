/*
 * XREFs of HvpShrinkMap
 * Callers:
 *     HvpAddBin
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HvpFreeMap
 *     HvpGetCellMap
 */

__int64 __fastcall HvpShrinkMap(__int64 a1, int a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // rdi
  unsigned int v5; // r11d
  __int64 v7; // rcx
  __int64 result; // rax
  unsigned int v9; // esi
  unsigned int v10; // r10d
  __int64 CellMap; // rax
  int v12; // r10d
  unsigned int v13; // r11d
  unsigned int v14; // r8d

  v4 = a2;
  v5 = a4;
  if ( !a4 )
  {
    v7 = *(_QWORD *)(632LL * a2 + a1 + 296);
    if ( v7 == *(_QWORD *)(632LL * a2 + a1 + 288) )
    {
      return guard_dispatch_icall_no_overrides(v7, 12288LL);
    }
  }
  v9 = (a2 << 31) + a3;
  v10 = (a2 << 31) + a4;
  while ( v10 < v9 )
  {
    CellMap = HvpGetCellMap(a1, v10);
    v10 = v12 + 4096;
    *(_OWORD *)CellMap = 0LL;
    *(_QWORD *)(CellMap + 16) = 0LL;
  }
  result = 511LL;
  v13 = ((v5 >> 12) + 511) >> 9;
  v14 = ((a3 >> 12) + 511) >> 9;
  if ( v13 < v14 )
  {
    return HvpFreeMap(a1, *(_QWORD *)(632 * v4 + a1 + 288), v13, v14 - 1);
  }
  return result;
}
