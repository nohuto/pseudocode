/*
 * XREFs of MiFindNextAlignedForwardRunClearEx
 * Callers:
 *     MiObtainDynamicVa
 * Callees:
 *     <none>
 */

__int64 __fastcall MiFindNextAlignedForwardRunClearEx(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v4; // rbx
  unsigned __int64 v5; // r10
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r8
  __int64 v10; // rcx

  v3 = a1[1];
  v4 = ~(a3 - 1);
  v5 = (a2 + 63) & 0xFFFFFFFFFFFFFFC0uLL;
  v7 = *a1 & v4;
  if ( v5 <= v7 )
  {
    v8 = 0LL;
    v9 = v5 >> 6;
    while ( v8 < v7 && v5 + v8 <= v7 )
    {
      v10 = 0LL;
      if ( v9 )
      {
        while ( !*(_QWORD *)(v3 + 8 * (v8 >> 6) + 8 * v10) )
        {
          if ( ++v10 >= v9 )
          {
            goto LABEL_8;
          }
        }
      }
      else
      {
LABEL_8:
        if ( v10 == v9 )
        {
          return v8;
        }
      }
      v8 += v4 & (a3 + ((v10 << 6) | 0x3F));
    }
  }
  return -1LL;
}
