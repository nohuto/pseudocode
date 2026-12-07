/*
 * XREFs of RtlAreBitsSetEx
 * Callers:
 *     MiPatchDataPagesCallback
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall RtlAreBitsSetEx(unsigned __int64 *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v4; // rbx
  char v5; // r11
  __int64 v6; // r10
  __int64 v7; // r9
  unsigned __int64 v8; // rdi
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
      return _bittest64((const signed __int64 *)(a1[1] + 8 * (a2 >> 6)), a2 & 0x3F);
    }
    return 0;
  }
  if ( *a1 - a2 < a3 )
  {
    return 0;
  }
  v4 = a1[1];
  v5 = a2 + a3 - 1;
  v6 = 8 * (a2 >> 6);
  v7 = *(_QWORD *)(v4 + v6);
  v8 = 8 * ((a2 + a3 - 1) >> 6);
  if ( v6 == v8 )
  {
    return ((0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)a3) << a2) & v7) == 0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)a3) << a2;
  }
  if ( ((-1LL << a2) & v7) != -1LL << a2 )
  {
    return 0;
  }
  for ( i = (__int64 *)(v6 + v4 + 8); ; ++i )
  {
    v10 = *i;
    if ( i == (__int64 *)(v4 + v8) )
    {
      break;
    }
    if ( v10 != -1 )
    {
      return 0;
    }
  }
  return ((0xFFFFFFFFFFFFFFFFuLL >> ~v5) & v10) == 0xFFFFFFFFFFFFFFFFuLL >> ~v5;
}
