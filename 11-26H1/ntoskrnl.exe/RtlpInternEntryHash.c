/*
 * XREFs of RtlpInternEntryHash
 * Callers:
 *     RtlInternTableIntern
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpInternEntryHash(__int64 *a1, __int64 *a2)
{
  unsigned __int64 v2; // rsi
  __int64 v3; // rbx
  __int64 v4; // r9
  __int64 v5; // r14
  unsigned __int64 i; // rdi
  __int64 v7; // r11
  unsigned __int8 *v8; // r10
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r11
  __int64 v12; // r11
  __int64 v14; // r11
  __int64 v15; // r11
  __int64 v16; // r11
  __int64 v17; // r11

  v2 = a1[2];
  v3 = *a1;
  v4 = 314159LL;
  if ( v2 )
  {
    v5 = a1[1];
    for ( i = 0LL; i < v2; ++i )
    {
      v7 = *(_QWORD *)(v5 + 32 * i + 16);
      v8 = *(unsigned __int8 **)(v5 + 32 * i);
      v3 = v7
         + *(_QWORD *)(v5 + 32 * i + 24)
         - ((*(_QWORD *)(v5 + 32 * i + 24) - 1LL) & (*(_QWORD *)(v5 + 32 * i + 24) + v3 - 1))
         + v3
         - 1;
      while ( v7 >= 8 )
      {
        v9 = v8[6] + 37 * (v8[5] + 37 * (v8[4] + 37 * (v8[3] + 37 * (v8[2] + 37 * (v8[1] + 37 * (*v8 + 37 * v4))))));
        v10 = v8[7];
        v8 += 8;
        v4 = v10 + 37 * v9;
        v7 -= 8LL;
      }
      v11 = v7 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          v14 = v12 - 1;
          if ( v14 )
          {
            v15 = v14 - 1;
            if ( v15 )
            {
              v16 = v15 - 1;
              if ( v16 )
              {
                v17 = v16 - 1;
                if ( v17 )
                {
                  if ( v17 != 1 )
                  {
                    continue;
                  }
                  v4 = *v8++ + 37 * v4;
                }
                v4 = *v8++ + 37 * v4;
              }
              v4 = *v8++ + 37 * v4;
            }
            v4 = *v8++ + 37 * v4;
          }
          v4 = *v8++ + 37 * v4;
        }
        v4 = *v8++ + 37 * v4;
      }
      v4 = *v8 + 37 * v4;
    }
  }
  *a2 = v3;
  return v3 + v4;
}
