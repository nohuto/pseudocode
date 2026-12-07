/*
 * XREFs of ApiSetpSearchForApiSetHost
 * Callers:
 *     ApiSetResolveToHost
 *     LdrpPreprocessDllName
 * Callees:
 *     <none>
 */

__int64 __fastcall ApiSetpSearchForApiSetHost(__int64 a1, unsigned __int16 *a2, unsigned __int16 a3, __int64 a4)
{
  __int64 v4; // r12
  int v6; // esi
  unsigned __int16 v7; // r9
  unsigned __int16 *v8; // r8
  int v9; // r14d
  int i; // esi
  unsigned __int16 *v11; // rax
  unsigned __int64 v12; // rcx
  __int64 v13; // rbp
  unsigned __int16 *v14; // rbx
  unsigned __int64 v15; // r13
  unsigned __int64 v16; // r10
  unsigned __int64 v17; // r11
  int v18; // ecx

  v4 = *(unsigned int *)(a1 + 16);
  v6 = *(_DWORD *)(a1 + 20);
  v7 = a3;
  v8 = a2;
  v9 = 1;
LABEL_2:
  for ( i = v6 - 1; v9 <= i; v9 = ((v9 + i) >> 1) + 1 )
  {
    v11 = v8;
    v12 = v7;
    v13 = a4 + v4 + 20LL * ((v9 + i) >> 1);
    v14 = (unsigned __int16 *)(a4 + *(unsigned int *)(v13 + 4));
    v15 = (unsigned __int64)*(unsigned int *)(v13 + 8) >> 1;
    if ( v7 > v15 )
    {
      v12 = (unsigned __int64)*(unsigned int *)(v13 + 8) >> 1;
    }
    while ( v11 < &v8[v12] )
    {
      v16 = *v11;
      v17 = *v14;
      if ( (_WORD)v16 != (_WORD)v17 )
      {
        if ( (unsigned int)v16 >= 0x61 )
        {
          if ( (unsigned int)v16 > 0x7A )
          {
            if ( qword_1801C3038 && (unsigned __int16)v16 >= 0xC0u )
            {
              LOWORD(v16) = *(_WORD *)(qword_1801C3038
                                     + 2
                                     * ((v16 & 0xF)
                                      + *(unsigned __int16 *)(qword_1801C3038
                                                            + 2LL
                                                            * (((unsigned __int8)v16 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_1801C3038
                                                                                                 + 2 * (v16 >> 8))))))
                          + v16;
            }
          }
          else
          {
            LOWORD(v16) = v16 - 32;
          }
        }
        if ( (unsigned int)v17 >= 0x61 )
        {
          if ( (unsigned int)v17 > 0x7A )
          {
            if ( qword_1801C3038 )
            {
              if ( (unsigned __int16)v17 >= 0xC0u )
              {
                LOWORD(v17) = *(_WORD *)(qword_1801C3038
                                       + 2
                                       * ((v17 & 0xF)
                                        + *(unsigned __int16 *)(qword_1801C3038
                                                              + 2LL
                                                              * (((unsigned __int8)v17 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(qword_1801C3038 + 2 * (v17 >> 8))))))
                            + v17;
              }
            }
          }
          else
          {
            LOWORD(v17) = v17 - 32;
          }
        }
        if ( (_WORD)v16 != (_WORD)v17 )
        {
          v7 = a3;
          v18 = (unsigned __int16)v16 - (unsigned __int16)v17;
          goto LABEL_17;
        }
      }
      ++v11;
      ++v14;
    }
    v7 = a3;
    v18 = a3 - (_DWORD)v15;
LABEL_17:
    if ( v18 < 0 )
    {
      v6 = (v9 + i) >> 1;
      v8 = a2;
      goto LABEL_2;
    }
    if ( v18 <= 0 )
    {
      return a4 + v4 + 20LL * ((v9 + i) >> 1);
    }
    v8 = a2;
  }
  return v4 + a4;
}
