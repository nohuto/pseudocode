/*
 * XREFs of MiUpdateHugeRangeZeroFreeBitmap
 * Callers:
 *     MiSimpleInsertHugeRange
 *     MiSimpleUnlinkHugeRange
 * Callees:
 *     MiHugePfnPartition
 *     MiPageToChannel
 *     MiPageToNode
 */

__int64 __fastcall MiUpdateHugeRangeZeroFreeBitmap(int a1, int a2, int a3)
{
  __int64 v3; // rbx
  __int64 v4; // rbp
  __int64 v6; // rsi
  __int64 v7; // r8
  __int64 result; // rax
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // rdx
  __int64 v11; // r8

  v3 = a1 & 0x3FFFFF;
  v4 = a2;
  v6 = MiHugePfnPartition((_QWORD *)(qword_140E2EFC0 + 8 * v3));
  MiPageToChannel((unsigned __int64)(unsigned int)v3 << 18);
  v7 = (unsigned int)MiPageToNode((unsigned __int64)(unsigned int)v3 << 18);
  result = *(_QWORD *)(v6 + 16);
  v9 = (unsigned __int64)((unsigned int)(unsigned __int8)v3 % dword_140E2DB40[0]) >> 6;
  v10 = 1LL << (((unsigned int)(unsigned __int8)v3 % dword_140E2DB40[0]) & 0x3F);
  v11 = *(_QWORD *)(result + 16 * (v4 + 3520 * v7) + 13960);
  if ( a3 )
  {
    _InterlockedOr64((volatile signed __int64 *)(v11 + 8 * v9), v10);
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)(v11 + 8 * v9), ~v10);
  }
  return result;
}
