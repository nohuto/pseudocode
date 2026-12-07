/*
 * XREFs of RtlNumberOfSetBitsEx
 * Callers:
 *     RtlNumberOfClearBitsEx
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlNumberOfSetBitsEx(unsigned __int64 *a1)
{
  unsigned __int64 v1; // rbp
  unsigned __int64 *v2; // r9
  __int64 v3; // r11
  unsigned __int64 v4; // rsi
  __int64 v5; // rbx
  int v6; // ecx
  int v7; // r14d
  unsigned int v8; // edi
  unsigned __int64 v9; // r8
  int i; // r10d
  unsigned int v11; // ecx
  char v13; // cl
  char v14; // cl

  v1 = *a1;
  v2 = (unsigned __int64 *)a1[1];
  v3 = *a1 & 7;
  v4 = v1 >> 3;
  v5 = 0LL;
  v6 = (unsigned __int8)v2 & 7;
  if ( 8 - (unsigned __int64)((unsigned __int8)v2 & 7) <= v1 >> 3 )
  {
    v8 = 8 - v6;
    v7 = (((_BYTE)v4 - (8 - (_BYTE)v6)) & 7) + 1;
    if ( !v3 )
    {
      v7 = ((_BYTE)v4 - (8 - (_BYTE)v6)) & 7;
    }
    v9 = (v3 != 0) + (v1 >> 3) - (v7 + v8);
  }
  else
  {
    v7 = 0;
    v8 = (v3 != 0) + (unsigned int)(v1 >> 3);
    v9 = 0LL;
  }
  for ( i = 0; v8; --v8 )
  {
    v13 = *(_BYTE *)v2;
    v2 = (unsigned __int64 *)((char *)v2 + 1);
    if ( i == v4 + -(__int64)((unsigned __int128)-(__int128)(unsigned __int64)v3 >> 64) - 1 && v3 )
    {
      v13 &= byte_18018DDD0[v3];
    }
    ++i;
    v5 += RtlpBitsClearTotal[(unsigned __int8)~v13];
  }
  for ( ; v9; v9 -= 8LL )
  {
    i += 8;
    v11 = __popcnt(*v2++);
    v5 += v11;
  }
  for ( ; v7; --v7 )
  {
    v14 = *(_BYTE *)v2;
    v2 = (unsigned __int64 *)((char *)v2 + 1);
    if ( i == v4 + (v3 != 0) - 1LL && v3 )
    {
      v14 &= byte_18018DDD0[v1 & 7];
    }
    ++i;
    v5 += RtlpBitsClearTotal[(unsigned __int8)~v14];
  }
  return v5;
}
