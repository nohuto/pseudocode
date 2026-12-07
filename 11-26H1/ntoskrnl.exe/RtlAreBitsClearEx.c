/*
 * XREFs of RtlAreBitsClearEx
 * Callers:
 *     MiCommitPageTablesSetBits
 *     MiHotAddPartitionMemory
 *     MiMarkRetpolineBits
 *     MiPatchDataPagesCallback
 *     MiReturnVadBitmapCommit
 * Callees:
 *     <none>
 */

bool __fastcall RtlAreBitsClearEx(unsigned __int64 *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v4; // r10
  __int64 v5; // r9
  __int64 v6; // rbx
  char v7; // di
  unsigned __int64 v8; // r11
  __int64 *i; // rax
  __int64 v10; // rdx

  if ( a2 >= *a1 )
  {
    return 0;
  }
  if ( a3 <= 1 )
  {
    if ( a3 == 1 )
    {
      return !_bittest64((const signed __int64 *)(a1[1] + 8 * (a2 >> 6)), a2 & 0x3F);
    }
    return 0;
  }
  if ( *a1 - a2 < a3 )
  {
    return 0;
  }
  v4 = a1[1];
  v5 = 8 * (a2 >> 6);
  v6 = *(_QWORD *)(v4 + v5);
  v7 = a2 + a3 - 1;
  v8 = 8 * ((a2 + a3 - 1) >> 6);
  if ( v5 == v8 )
  {
    return ((0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)a3) << a2) & v6) == 0;
  }
  if ( ((-1LL << a2) & v6) != 0 )
  {
    return 0;
  }
  for ( i = (__int64 *)(v5 + v4 + 8); ; ++i )
  {
    v10 = *i;
    if ( i == (__int64 *)(v4 + v8) )
    {
      break;
    }
    if ( v10 )
    {
      return 0;
    }
  }
  return ((0xFFFFFFFFFFFFFFFFuLL >> ~v7) & v10) == 0;
}
