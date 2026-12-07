/*
 * XREFs of PnpGetMultiSzLength
 * Callers:
 *     PiSwStartCreate
 *     PnpAllocateMultiSZ
 *     PnpCompareMultiSz
 * Callees:
 *     <none>
 */

__int64 __fastcall PnpGetMultiSzLength(__int64 a1, __int64 a2, unsigned __int64 *a3)
{
  unsigned __int64 v4; // r9
  _WORD *v6; // rax
  __int64 v7; // rdx
  unsigned int v8; // ecx
  __int64 v9; // r10
  unsigned __int64 v10; // rax

  *a3 = 0LL;
  v4 = 0LL;
  while ( 1 )
  {
    v6 = (_WORD *)(a1 + 2 * v4);
    if ( !v6 )
    {
      break;
    }
    v7 = a2 - v4;
    if ( a2 - v4 > 0x7FFFFFFF )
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
    v8 = v7 == 0 ? 0xC000000D : 0;
    v9 = (a2 - v4 - v7) & -(__int64)(v7 != 0);
    if ( !v7 )
    {
      return v8;
    }
    v10 = v4 + v9;
    if ( v4 + v9 < v4 || (v4 = v10 + 1, v10 + 1 < v10) )
    {
      *a3 = -1LL;
      return (unsigned int)-1073741675;
    }
    *a3 = v4;
    v8 = 0;
    if ( !v9 )
    {
      return v8;
    }
  }
  return (unsigned int)-1073741811;
}
