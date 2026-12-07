/*
 * XREFs of ApiSetpSearchForApiSet
 * Callers:
 *     ApiSetQuerySchemaInfo
 *     ApiSetResolveToHost
 *     LdrpLoadDll
 *     LdrpPreprocessDllName
 *     LdrpSnapKernelBaseExtensions
 * Callees:
 *     <none>
 */

__int64 __fastcall ApiSetpSearchForApiSet(_DWORD *a1, unsigned __int16 *a2, unsigned __int16 a3)
{
  unsigned __int64 v3; // rbp
  unsigned int v4; // eax
  unsigned __int16 *v5; // rsi
  unsigned int v6; // r11d
  unsigned __int16 *v7; // r9
  unsigned int v8; // r10d
  unsigned __int16 v9; // r8
  __int64 v10; // rdi
  int v11; // r9d
  int v12; // edx
  int v14; // r8d
  char *v15; // rbx
  unsigned __int64 v16; // rax
  unsigned __int16 *v17; // r9
  unsigned __int64 v18; // r14
  unsigned __int16 *v19; // rbp
  unsigned __int64 v20; // r10
  unsigned __int64 v21; // rbx
  int v22; // r11d

  v3 = a3;
  v4 = 0;
  v5 = a2;
  v6 = a3;
  if ( a3 )
  {
    v7 = a2;
    v8 = 0;
    do
    {
      v9 = *v7;
      if ( (unsigned __int16)(*v7 - 65) <= 0x19u )
      {
        v9 += 32;
      }
      ++v7;
      ++v8;
      v4 = v4 * a1[6] + v9;
    }
    while ( v8 < v6 );
  }
  v10 = 0LL;
  v11 = 0;
  v12 = a1[3] - 1;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v11 > v12 )
      {
        return v10;
      }
      v14 = (v11 + v12) >> 1;
      v15 = (char *)a1 + (unsigned int)a1[5];
      if ( v4 >= *(_DWORD *)&v15[8 * v14] )
      {
        break;
      }
      v12 = v14 - 1;
    }
    if ( v4 <= *(_DWORD *)&v15[8 * v14] )
    {
      break;
    }
    v11 = v14 + 1;
  }
  v10 = (__int64)&a1[6 * *(unsigned int *)&v15[8 * v14 + 4]] + (unsigned int)a1[4];
  if ( !v10 )
  {
    return v10;
  }
  v16 = v3;
  v17 = (unsigned __int16 *)((char *)a1 + *(unsigned int *)(v10 + 4));
  v18 = (unsigned __int64)*(unsigned int *)(v10 + 12) >> 1;
  if ( v3 > v18 )
  {
    v16 = (unsigned __int64)*(unsigned int *)(v10 + 12) >> 1;
  }
  v19 = &v5[v16];
  while ( v5 < v19 )
  {
    v20 = *v5;
    v21 = *v17;
    if ( (_WORD)v20 != (_WORD)v21 )
    {
      if ( (unsigned int)v20 >= 0x61 )
      {
        if ( (unsigned int)v20 > 0x7A )
        {
          if ( qword_1801C3038 && (unsigned __int16)v20 >= 0xC0u )
          {
            LOWORD(v20) = *(_WORD *)(qword_1801C3038
                                   + 2
                                   * ((v20 & 0xF)
                                    + *(unsigned __int16 *)(qword_1801C3038
                                                          + 2LL
                                                          * (((unsigned __int8)v20 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(qword_1801C3038
                                                                                               + 2 * (v20 >> 8))))))
                        + v20;
          }
        }
        else
        {
          LOWORD(v20) = v20 - 32;
        }
      }
      if ( (unsigned int)v21 >= 0x61 )
      {
        if ( (unsigned int)v21 > 0x7A )
        {
          if ( qword_1801C3038 )
          {
            if ( (unsigned __int16)v21 >= 0xC0u )
            {
              LOWORD(v21) = *(_WORD *)(qword_1801C3038
                                     + 2
                                     * ((v21 & 0xF)
                                      + *(unsigned __int16 *)(qword_1801C3038
                                                            + 2LL
                                                            * (((unsigned __int8)v21 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_1801C3038
                                                                                                 + 2 * (v21 >> 8))))))
                          + v21;
            }
          }
        }
        else
        {
          LOWORD(v21) = v21 - 32;
        }
      }
      if ( (_WORD)v20 != (_WORD)v21 )
      {
        v22 = (unsigned __int16)v20 - (unsigned __int16)v21;
        goto LABEL_28;
      }
    }
    ++v5;
    ++v17;
  }
  v22 = v6 - v18;
LABEL_28:
  if ( !v22 )
  {
    return v10;
  }
  return 0LL;
}
