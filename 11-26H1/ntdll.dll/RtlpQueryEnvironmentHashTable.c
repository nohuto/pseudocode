/*
 * XREFs of RtlpQueryEnvironmentHashTable
 * Callers:
 *     RtlQueryEnvironmentVariable
 * Callees:
 *     memmove
 */

__int64 __fastcall RtlpQueryEnvironmentHashTable(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int64 a3,
        _WORD *a4,
        unsigned __int64 a5,
        unsigned __int64 *a6)
{
  unsigned __int64 v6; // rsi
  __int64 v7; // rax
  unsigned __int16 *v8; // r8
  __int64 v9; // rbp
  unsigned __int16 *v10; // r10
  __int64 v11; // r11
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rax
  __int16 v14; // r8
  unsigned int v15; // edi
  __int64 v16; // r9
  __int64 v17; // rbx
  unsigned __int64 v18; // r10
  __int64 result; // rax
  unsigned __int64 v20; // r13
  unsigned __int64 v21; // rax
  unsigned __int16 *v22; // r11
  unsigned __int16 *v23; // r15
  unsigned __int16 *v24; // r12
  unsigned __int64 v25; // rsi
  unsigned __int64 v26; // rbp
  int v27; // r13d
  unsigned __int64 v28; // rcx
  __int64 v29; // rbx
  const void *v30; // rdx
  int v31; // [rsp+20h] [rbp-58h]

  v6 = a3;
  v7 = (unsigned int)a3;
  v8 = a2;
  v9 = a1;
  v31 = v7;
  v10 = a2;
  v11 = 314159LL;
  v12 = (unsigned __int64)&a2[v7];
  if ( (unsigned __int64)a2 >= v12 )
  {
    goto LABEL_7;
  }
  do
  {
    v13 = *v10;
    if ( (unsigned int)v13 < 0x61 )
    {
      goto LABEL_17;
    }
    if ( (unsigned int)v13 <= 0x7A )
    {
      LOBYTE(v14) = v13 - 32;
      LOWORD(v13) = v13 - 32;
      goto LABEL_5;
    }
    if ( qword_1801C3038 && (unsigned __int16)v13 >= 0xC0u )
    {
      v14 = *(_WORD *)(qword_1801C3038
                     + 2
                     * ((v13 & 0xF)
                      + *(unsigned __int16 *)(qword_1801C3038
                                            + 2LL
                                            * (((unsigned __int8)v13 >> 4)
                                             + (unsigned int)*(unsigned __int16 *)(qword_1801C3038 + 2 * (v13 >> 8))))))
          + v13;
      LOWORD(v13) = v14;
    }
    else
    {
LABEL_17:
      LOBYTE(v14) = *v10;
    }
LABEL_5:
    ++v10;
    v11 = BYTE1(v13) + 37 * ((unsigned __int8)v14 + 37 * v11);
  }
  while ( (unsigned __int64)v10 < v12 );
  v8 = a2;
  v6 = a3;
LABEL_7:
  v15 = *(_DWORD *)(a1 + 4);
  v16 = 0LL;
  v17 = -1LL << (v15 & 0x1F);
  v18 = v11 & v17;
LABEL_8:
  if ( v16 )
  {
    goto LABEL_11;
  }
  if ( v15 >= 0x20 )
  {
    v16 = *(_QWORD *)(v9 + 8)
        + 8
        * (((v15 >> 5) - 1) & (37
                             * (37
                              * (37
                               * (37 * (37 * (37 * (37 * (unsigned __int8)v18 + BYTE1(v18)) + BYTE2(v18)) + BYTE3(v18))
                                + BYTE4(v18))
                               + BYTE5(v18))
                              + BYTE6(v18))
                             + HIBYTE(v18)
                             - 877075889));
LABEL_11:
    while ( 1 )
    {
      v16 = *(_QWORD *)v16;
      if ( (v16 & 1) != 0 )
      {
        break;
      }
      if ( v18 == (v17 & *(_QWORD *)(v16 + 8)) )
      {
        if ( !v16 )
        {
          return 3221225728LL;
        }
        v20 = *(_QWORD *)(v16 + 32);
        v21 = v6;
        v22 = *(unsigned __int16 **)(v16 + 16);
        v23 = v8;
        if ( v20 <= v6 )
        {
          v21 = *(_QWORD *)(v16 + 32);
        }
        v24 = &v22[v21];
        while ( v22 < v24 )
        {
          v25 = *v22;
          v26 = *v23;
          if ( (_WORD)v25 != (_WORD)v26 )
          {
            if ( (unsigned int)v25 >= 0x61 )
            {
              if ( (unsigned int)v25 > 0x7A )
              {
                if ( qword_1801C3038 && (unsigned __int16)v25 >= 0xC0u )
                {
                  LOWORD(v25) = *(_WORD *)(qword_1801C3038
                                         + 2
                                         * ((v25 & 0xF)
                                          + *(unsigned __int16 *)(qword_1801C3038
                                                                + 2LL
                                                                * (((unsigned __int8)v25 >> 4)
                                                                 + (unsigned int)*(unsigned __int16 *)(qword_1801C3038 + 2 * (v25 >> 8))))))
                              + v25;
                }
              }
              else
              {
                LOWORD(v25) = v25 - 32;
              }
            }
            if ( (unsigned int)v26 >= 0x61 )
            {
              if ( (unsigned int)v26 > 0x7A )
              {
                if ( qword_1801C3038 && (unsigned __int16)v26 >= 0xC0u )
                {
                  LOWORD(v26) = *(_WORD *)(qword_1801C3038
                                         + 2
                                         * ((v26 & 0xF)
                                          + *(unsigned __int16 *)(qword_1801C3038
                                                                + 2LL
                                                                * (((unsigned __int8)v26 >> 4)
                                                                 + (unsigned int)*(unsigned __int16 *)(qword_1801C3038 + 2 * (v26 >> 8))))))
                              + v26;
                }
              }
              else
              {
                LOWORD(v26) = v26 - 32;
              }
            }
            if ( (_WORD)v25 != (_WORD)v26 )
            {
              v27 = (unsigned __int16)v25 - (unsigned __int16)v26;
              goto LABEL_34;
            }
          }
          ++v22;
          ++v23;
        }
        v27 = v20 - v31;
LABEL_34:
        if ( v27 )
        {
          v8 = a2;
          v6 = a3;
          v9 = a1;
          goto LABEL_8;
        }
        v28 = *(_QWORD *)(v16 + 40);
        if ( a4 )
        {
          if ( v28 < a5 )
          {
            v29 = v28;
            v30 = *(const void **)(v16 + 24);
            *a6 = v28;
            memmove(a4, v30, 2 * v28);
            result = 0LL;
            a4[v29] = 0;
            return result;
          }
          if ( a5 )
          {
            *a4 = 0;
          }
        }
        *a6 = v28 + 1;
        return 3221225507LL;
      }
    }
  }
  return 3221225728LL;
}
