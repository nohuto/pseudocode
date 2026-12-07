/*
 * XREFs of MxIsPfnDatabaseMapped
 * Callers:
 *     MxMapFreePageNode
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MxIsPfnDatabaseMapped(__int64 a1)
{
  __int64 v1; // rdx
  unsigned __int64 v2; // r10
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r11
  unsigned __int8 v8; // cl
  __int64 v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // r10
  bool v12; // zf
  __int64 *i; // rax
  __int64 v14; // r8

  if ( !qword_141020C88 )
  {
    return 0LL;
  }
  v1 = *(_QWORD *)(a1 + 32);
  v2 = 48 * (v1 + *(_QWORD *)(a1 + 40)) - 1;
  v3 = v2 >> 21;
  if ( v2 >> 21 >= qword_141020C80 )
  {
    return 0LL;
  }
  v4 = 48 * v1;
  v5 = (unsigned __int64)(48 * v1) >> 21;
  if ( v5 >= qword_141020C80 )
  {
    return 0LL;
  }
  v6 = v3 - v5;
  v7 = v3 - v5 + 1;
  if ( v7 > 1 )
  {
    if ( qword_141020C80 - v5 >= v7 )
    {
      v9 = 8 * (v2 >> 27);
      v10 = 8 * (v4 >> 27);
      v11 = *(_QWORD *)(v10 + qword_141020C88);
      if ( v10 == v9 )
      {
        v12 = ((0xFFFFFFFFFFFFFFFFuLL >> (63 - (unsigned __int8)v6) << v5) & v11) == 0xFFFFFFFFFFFFFFFFuLL >> (63 - (unsigned __int8)v6) << v5;
      }
      else
      {
        if ( ((-1LL << v5) & v11) != -1LL << v5 )
        {
          return 0LL;
        }
        for ( i = (__int64 *)(v10 + qword_141020C88 + 8); ; ++i )
        {
          v14 = *i;
          if ( i == (__int64 *)(v9 + qword_141020C88) )
          {
            break;
          }
          if ( v14 != -1 )
          {
            return 0LL;
          }
        }
        v12 = (v14 & (0xFFFFFFFFFFFFFFFFuLL >> ~(_BYTE)v3)) == 0xFFFFFFFFFFFFFFFFuLL >> ~(_BYTE)v3;
      }
      v8 = v12;
      return v8 != 0;
    }
  }
  else if ( !v6 )
  {
    v8 = _bittest64((const signed __int64 *)(qword_141020C88 + 8 * (v4 >> 27)), v5 & 0x3F);
    return v8 != 0;
  }
  return 0LL;
}
