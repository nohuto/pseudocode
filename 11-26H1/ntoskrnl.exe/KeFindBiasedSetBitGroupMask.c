/*
 * XREFs of KeFindBiasedSetBitGroupMask
 * Callers:
 *     KeStartThread
 * Callees:
 *     RtlNumberOfSetBitsEx
 */

__int64 __fastcall KeFindBiasedSetBitGroupMask(unsigned __int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 *v2; // r8
  unsigned __int64 *v3; // r9
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rsi
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // r10
  unsigned __int64 v9; // r8
  unsigned __int64 *v10; // rdx
  __int64 i; // r9
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 *v16; // [rsp+28h] [rbp-20h]

  v15 = 32LL;
  v16 = a1;
  v2 = a1;
  v3 = a1;
  while ( ~*a1 == -1LL )
  {
    if ( ++a1 > v3 )
    {
      v4 = -1LL;
      goto LABEL_5;
    }
  }
  _BitScanForward64(&v13, *a1);
  v4 = ((a1 - v2) << 6) + v13;
  if ( v4 > 0x1F )
  {
    v4 = -1LL;
  }
LABEL_5:
  v5 = a2 % RtlNumberOfSetBitsEx((__int64 *)&v15);
  if ( v5 )
  {
LABEL_7:
    v7 = v4 + 2;
    v8 = (v4 + 1) & -(__int64)(v4 + 1 < v15);
    v9 = v15 - 1;
    while ( 1 )
    {
      if ( v9 - v8 == -1LL )
      {
        goto LABEL_12;
      }
      v10 = &v16[v8 >> 6];
      for ( i = ~*v10 | ((1LL << v8) - 1); i == -1; i = ~*v10 )
      {
        if ( ++v10 > &v16[v9 >> 6] )
        {
          goto LABEL_12;
        }
      }
      _BitScanForward64(&v14, ~i);
      v4 = ((v10 - v16) << 6) + v14;
      if ( v4 > v9 )
      {
LABEL_12:
        v4 = -1LL;
      }
      else if ( v4 != -1LL )
      {
LABEL_22:
        if ( !--v5 )
        {
          return (unsigned __int16)v4;
        }
        goto LABEL_7;
      }
      if ( !v8 )
      {
        goto LABEL_22;
      }
      v12 = v7;
      if ( v7 > v15 )
      {
        v12 = v15;
      }
      v9 = v12 - 1;
      v8 = 0LL;
    }
  }
  return (unsigned __int16)v4;
}
