/*
 * XREFs of KiCompressSoftParkRankList
 * Callers:
 *     KeUpdateSoftParkRankList
 * Callees:
 *     memset_0
 */

__int64 __fastcall KiCompressSoftParkRankList(__int64 a1, void *a2)
{
  __int64 v4; // rbx
  __int64 result; // rax
  char i; // r10
  unsigned int v7; // r9d
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned int v11; // eax

  v4 = -1LL;
  memset_0(a2, 255, 0x40uLL);
  for ( result = 0LL; result != 64; ++result )
  {
    if ( *(_DWORD *)(a1 + 4 * result) == -1 )
    {
      v4 &= ~(1LL << result);
    }
  }
  for ( i = 0; v4; v4 &= ~v8 )
  {
    v7 = -1;
    v8 = 0LL;
    v9 = 0LL;
    do
    {
      if ( ((1LL << v9) & v4) != 0 )
      {
        v11 = *(_DWORD *)(a1 + 4 * v9);
        if ( v11 == v7 )
        {
          _bittestandset64(&v8, (unsigned int)v9);
        }
        else if ( v11 < v7 )
        {
          v8 = 1LL << v9;
          v7 = *(_DWORD *)(a1 + 4 * v9);
        }
      }
      v9 = (unsigned int)(v9 + 1);
    }
    while ( (unsigned int)v9 < 0x40 );
    v10 = 0LL;
    do
    {
      result = (unsigned int)v10;
      if ( _bittest64(&v8, (unsigned int)v10) )
      {
        *((_BYTE *)a2 + v10) = i;
      }
      v10 = (unsigned int)(v10 + 1);
    }
    while ( (unsigned int)v10 < 0x40 );
    ++i;
  }
  return result;
}
