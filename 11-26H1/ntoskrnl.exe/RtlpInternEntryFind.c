/*
 * XREFs of RtlpInternEntryFind
 * Callers:
 *     RtlInternTableIntern
 * Callees:
 *     RtlpInternEntryMatch
 */

__int64 __fastcall RtlpInternEntryFind(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r14d
  __int64 v6; // rdi
  __int64 v7; // rbp
  __int64 v8; // rbx
  __int64 v10; // rsi
  char v11; // al
  signed __int64 v12; // rax
  signed __int64 v13; // rtt
  _QWORD *v15; // [rsp+88h] [rbp+10h]

  v15 = a2;
  v4 = *(_DWORD *)(a1 + 4);
  v6 = -1LL << (*(_BYTE *)(a1 + 4) & 0x1F);
  v7 = 0LL;
  v8 = 0LL;
  v10 = a3 & v6;
LABEL_2:
  if ( v8 )
  {
    goto LABEL_5;
  }
  if ( v4 >= 0x20 )
  {
    a2 = v15;
    v8 = *(_QWORD *)(a1 + 8)
       + 8LL
       * (((v4 >> 5) - 1) & (37
                           * (37
                            * (37
                             * (37 * (37 * (37 * (37 * (unsigned __int8)v10 + BYTE1(v10)) + BYTE2(v10)) + BYTE3(v10))
                              + BYTE4(v10))
                             + BYTE5(v10))
                            + BYTE6(v10))
                           + HIBYTE(v10)
                           - 877075889));
LABEL_5:
    while ( 1 )
    {
      v8 = *(_QWORD *)v8;
      if ( (v8 & 1) != 0 )
      {
        break;
      }
      if ( v10 == (v6 & *(_QWORD *)(v8 + 8)) )
      {
        if ( !v8 )
        {
          return v7;
        }
        v11 = RtlpInternEntryMatch(v8, a2, a4);
        a2 = v15;
        if ( v11 )
        {
          _m_prefetchw((const void *)(v8 + 16));
          v12 = *(_QWORD *)(v8 + 16);
          while ( (unsigned __int64)(v12 + 1) > 1 )
          {
            v13 = v12;
            v12 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 16), v12 + 1, v12);
            if ( v13 == v12 )
            {
              return v8;
            }
          }
          if ( v12 )
          {
            __fastfail(0xEu);
          }
          return v7;
        }
        goto LABEL_2;
      }
    }
  }
  return v7;
}
