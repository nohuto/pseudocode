/*
 * XREFs of PnpValidateMultiSz
 * Callers:
 *     PiDqQueryValidateQueryData
 *     PiSwValidateCreateData
 * Callees:
 *     <none>
 */

__int64 __fastcall PnpValidateMultiSz(__int64 a1, __int64 a2)
{
  unsigned int v4; // r8d
  unsigned __int64 v5; // r9
  _WORD *v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // rdx
  unsigned __int64 v9; // rax

  v4 = -1073741811;
  v5 = 0LL;
  if ( a1 )
  {
    while ( 1 )
    {
      v6 = (_WORD *)(a1 + 2 * v5);
      if ( !v6 )
      {
        break;
      }
      v7 = a2 - v5;
      if ( a2 - v5 > 0x7FFFFFFF )
      {
        break;
      }
      for ( ; v7; --v7 )
      {
        if ( !*v6 )
        {
          break;
        }
        ++v6;
      }
      v4 = v7 == 0 ? 0xC000000D : 0;
      v8 = (a2 - v5 - v7) & ((unsigned __int128)-(__int128)v7 >> 64);
      if ( !v7 )
      {
        return v4;
      }
      v9 = v8 + v5;
      if ( v8 + v5 < v5 )
      {
        return (unsigned int)-1073741675;
      }
      v5 = v9 + 1;
      if ( v9 + 1 < v9 )
      {
        return (unsigned int)-1073741675;
      }
      v4 = 0;
      if ( !v8 )
      {
        return v4;
      }
    }
    return (unsigned int)-1073741811;
  }
  return v4;
}
