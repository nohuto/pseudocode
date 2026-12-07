/*
 * XREFs of PopEtAggregateFind
 * Callers:
 *     PopEtAggregateGet
 * Callees:
 *     memcmp
 */

__int64 __fastcall PopEtAggregateFind(__int64 a1, unsigned __int8 *a2, __int64 *a3)
{
  unsigned __int8 *v5; // r10
  __int64 v6; // r9
  __int64 v7; // r11
  __int64 v8; // rax
  unsigned int v9; // ebp
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rsi

  v5 = a2;
  v6 = 314159LL;
  v7 = 4LL;
  do
  {
    v8 = *v5;
    v5 += 8;
    v6 = *(v5 - 1)
       + 37
       * (*(v5 - 2)
        + 37
        * (*(v5 - 3) + 37 * (*(v5 - 4) + 37 * (*(v5 - 5) + 37 * (*(v5 - 6) + 37 * (*(v5 - 7) + 37 * (v8 + 37 * v6)))))));
    --v7;
  }
  while ( v7 );
  v9 = *(_DWORD *)(a1 + 52);
  *a3 = v6;
  v10 = -1LL << (v9 & 0x1F);
  v11 = 0LL;
  v12 = v6 & v10;
LABEL_4:
  if ( v11 )
  {
    goto LABEL_7;
  }
  if ( v9 >= 0x20 )
  {
    v11 = *(_QWORD *)(a1 + 56)
        + 8LL
        * (((v9 >> 5) - 1) & (37
                            * (37
                             * (37
                              * (37 * (37 * (37 * (37 * (unsigned __int8)v12 + BYTE1(v12)) + BYTE2(v12)) + BYTE3(v12))
                               + BYTE4(v12))
                              + BYTE5(v12))
                             + BYTE6(v12))
                            + HIBYTE(v12)
                            - 877075889));
LABEL_7:
    while ( 1 )
    {
      v11 = *(_QWORD *)v11;
      if ( (v11 & 1) != 0 )
      {
        break;
      }
      if ( v12 == (v10 & *(_QWORD *)(v11 + 8)) )
      {
        if ( !v11 )
        {
          return 0LL;
        }
        if ( !memcmp((const void *)(v11 + 16), a2, 0x20uLL) )
        {
          return v11;
        }
        goto LABEL_4;
      }
    }
  }
  return 0LL;
}
