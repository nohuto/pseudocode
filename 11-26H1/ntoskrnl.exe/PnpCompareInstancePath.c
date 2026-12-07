/*
 * XREFs of PnpCompareInstancePath
 * Callers:
 *     <none>
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall PnpCompareInstancePath(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int16 *v3; // rax
  unsigned __int16 *v4; // rsi
  unsigned __int16 *v5; // rbx
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rdx
  __int64 v8; // r14
  unsigned __int64 v9; // rax
  unsigned __int16 *v10; // rbp
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // r11
  int v13; // edx
  __int64 result; // rax

  v3 = *(unsigned __int16 **)(a3 + 8);
  v4 = (unsigned __int16 *)*((_QWORD *)v3 + 1);
  v5 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 8) + 8LL);
  v6 = (unsigned __int64)*v3 >> 1;
  v8 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 150);
  v9 = v7;
  if ( v7 > v6 )
  {
    v9 = v6;
  }
  v10 = &v5[v9];
  while ( v5 < v10 )
  {
    v11 = *v5;
    v12 = *v4;
    if ( (_WORD)v11 != (_WORD)v12 )
    {
      if ( (unsigned int)v11 >= 0x61 )
      {
        if ( (unsigned int)v11 > 0x7A )
        {
          if ( v8 && (unsigned __int16)v11 >= 0xC0u )
          {
            LOWORD(v11) = *(_WORD *)(v8
                                   + 2
                                   * ((v11 & 0xF)
                                    + *(unsigned __int16 *)(v8
                                                          + 2LL
                                                          * (((unsigned __int8)v11 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(v8 + 2 * (v11 >> 8))))))
                        + v11;
          }
        }
        else
        {
          LOWORD(v11) = v11 - 32;
        }
      }
      if ( (unsigned int)v12 >= 0x61 )
      {
        if ( (unsigned int)v12 > 0x7A )
        {
          if ( v8 && (unsigned __int16)v12 >= 0xC0u )
          {
            LOWORD(v12) = *(_WORD *)(v8
                                   + 2
                                   * ((v12 & 0xF)
                                    + *(unsigned __int16 *)(v8
                                                          + 2LL
                                                          * (((unsigned __int8)v12 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(v8 + 2 * (v12 >> 8))))))
                        + v12;
          }
        }
        else
        {
          LOWORD(v12) = v12 - 32;
        }
      }
      if ( (_WORD)v11 != (_WORD)v12 )
      {
        v13 = (unsigned __int16)v11 - (unsigned __int16)v12;
        goto LABEL_15;
      }
    }
    ++v5;
    ++v4;
  }
  v13 = v7 - v6;
LABEL_15:
  result = 0LL;
  if ( v13 >= 0 )
  {
    LOBYTE(result) = v13 <= 0;
    return (unsigned int)(result + 1);
  }
  return result;
}
