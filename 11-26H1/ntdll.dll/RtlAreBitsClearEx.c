/*
 * XREFs of RtlAreBitsClearEx
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall RtlAreBitsClearEx(unsigned __int64 *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r11
  char v4; // r9
  __int64 v5; // r10
  __int64 v6; // rdi
  unsigned __int64 v7; // rbx
  __int64 *v8; // rbx
  __int64 *v9; // rcx
  bool result; // al
  __int64 v11; // rdx

  if ( a2 < *a1 )
  {
    if ( a3 <= 1 )
    {
      if ( a3 == 1 )
      {
        return !_bittest64((const signed __int64 *)(a1[1] + 8 * (a2 >> 6)), a2 & 0x3F);
      }
    }
    else if ( *a1 - a2 >= a3 )
    {
      v3 = a1[1];
      v4 = a2 + a3 - 1;
      v5 = 8 * (a2 >> 6);
      v6 = *(_QWORD *)(v3 + v5);
      v7 = 8 * ((a2 + a3 - 1) >> 6);
      if ( v5 == v7 )
      {
        return ((0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)a3) << a2) & v6) == 0;
      }
      if ( ((-1LL << a2) & v6) == 0 )
      {
        v8 = (__int64 *)(v3 + v7);
        v9 = (__int64 *)(v5 + v3 + 8);
        result = 0;
        while ( 1 )
        {
          v11 = *v9;
          if ( v9 == v8 )
          {
            break;
          }
          if ( v11 )
          {
            return result;
          }
          ++v9;
        }
        return ((0xFFFFFFFFFFFFFFFFuLL >> ~v4) & v11) == 0;
      }
    }
  }
  return 0;
}
