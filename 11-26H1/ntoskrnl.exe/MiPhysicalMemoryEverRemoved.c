/*
 * XREFs of MiPhysicalMemoryEverRemoved
 * Callers:
 *     MiMapNewPfns
 *     MiUnmapPfns
 * Callees:
 *     RtlSetBitsEx
 */

_BOOL8 __fastcall MiPhysicalMemoryEverRemoved(unsigned __int64 a1, __int64 a2, int a3)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // r10
  unsigned __int64 v6; // r9
  bool v7; // cc
  unsigned __int64 v8; // r8
  char v9; // r10
  unsigned __int64 v10; // rbx
  __int64 v11; // rdi
  unsigned __int64 v12; // rsi
  bool v13; // zf
  __int64 *i; // rax
  __int64 v15; // r8

  v3 = qword_140E2DB78;
  v4 = (a1 + a2 + 0x3FFFF) >> 18;
  v6 = a1 >> 18;
  v7 = v4 <= qword_140E2DB78;
  if ( v4 > qword_140E2DB78 )
  {
    if ( v6 >= qword_140E2DB78 )
    {
      return 0LL;
    }
    v7 = v4 <= qword_140E2DB78;
  }
  if ( v7 )
  {
    v3 = (a1 + a2 + 0x3FFFF) >> 18;
  }
  v8 = v3 - v6;
  if ( !a3 )
  {
    RtlSetBitsEx((_RTL_BITMAP_EX *)&qword_140E2DB78, a1 >> 18, v8);
    return 1LL;
  }
  if ( v6 < qword_140E2DB78 )
  {
    if ( v8 <= 1 )
    {
      return v8 != 1 || _bittest64((const signed __int64 *)(qword_140E2DB80 + 8 * (a1 >> 24)), (a1 >> 18) & 0x3F);
    }
    if ( qword_140E2DB78 - v6 < v8 )
    {
      return 1LL;
    }
    v9 = v3 - 1;
    v10 = 8 * (a1 >> 24);
    v11 = *(_QWORD *)(v10 + qword_140E2DB80);
    v12 = 8 * ((v3 - 1) >> 6);
    if ( v10 == v12 )
    {
      v13 = ((0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v8) << v6) & v11) == 0;
    }
    else
    {
      if ( ((-1LL << v6) & v11) != 0 )
      {
        return 1LL;
      }
      for ( i = (__int64 *)(v10 + qword_140E2DB80 + 8); ; ++i )
      {
        v15 = *i;
        if ( i == (__int64 *)(v12 + qword_140E2DB80) )
        {
          break;
        }
        if ( v15 )
        {
          return 1LL;
        }
      }
      v13 = ((0xFFFFFFFFFFFFFFFFuLL >> ~v9) & v15) == 0;
    }
    return !v13;
  }
  return 1LL;
}
