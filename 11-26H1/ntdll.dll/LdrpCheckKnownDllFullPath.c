/*
 * XREFs of LdrpCheckKnownDllFullPath
 * Callers:
 *     LdrpLoadKnownDll
 * Callees:
 *     <none>
 */

char __fastcall LdrpCheckKnownDllFullPath(__int64 a1, __int64 a2)
{
  unsigned __int16 i; // ax
  __int16 v4; // dx
  __int64 v5; // rdx
  __int16 v6; // ax
  __int64 v7; // r8
  unsigned __int16 *v8; // r11
  unsigned __int16 v9; // r8
  wchar_t *Buffer; // rbx
  unsigned __int16 *v11; // rdi
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // r10

  if ( !LdrpKnownDllPath.Length )
  {
    return 0;
  }
  for ( i = *(_WORD *)a1 >> 1; i; --i )
  {
    v4 = *(_WORD *)(*(_QWORD *)(a1 + 8) + 2LL * i - 2);
    if ( v4 == 92 )
    {
      break;
    }
    if ( v4 == 47 )
    {
      break;
    }
  }
  v5 = i;
  v6 = 2 * i;
  v7 = *(_QWORD *)(a1 + 8) + 2 * v5;
  *(_QWORD *)(a2 + 8) = v7;
  *(_WORD *)a2 = *(_WORD *)a1 - v6;
  *(_WORD *)(a2 + 2) = *(_WORD *)(a1 + 2) - v6;
  v8 = *(unsigned __int16 **)(a1 + 8);
  v9 = v7 - (_WORD)v8 - 2;
  if ( v9 != LdrpKnownDllPath.Length )
  {
    return 0;
  }
  Buffer = LdrpKnownDllPath.Buffer;
  v11 = (unsigned __int16 *)((char *)v8 + v9);
  while ( v8 < v11 )
  {
    v12 = *v8;
    v13 = *Buffer;
    if ( (_WORD)v12 != (_WORD)v13 )
    {
      if ( (unsigned int)v12 >= 0x61 )
      {
        if ( (unsigned int)v12 > 0x7A )
        {
          if ( qword_1801C3038 && (unsigned __int16)v12 >= 0xC0u )
          {
            LOWORD(v12) = *(_WORD *)(qword_1801C3038
                                   + 2
                                   * ((v12 & 0xF)
                                    + *(unsigned __int16 *)(qword_1801C3038
                                                          + 2LL
                                                          * (((unsigned __int8)v12 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(qword_1801C3038
                                                                                               + 2 * (v12 >> 8))))))
                        + v12;
          }
        }
        else
        {
          LOWORD(v12) = v12 - 32;
        }
      }
      if ( (unsigned int)v13 >= 0x61 )
      {
        if ( (unsigned int)v13 > 0x7A )
        {
          if ( qword_1801C3038 )
          {
            if ( (unsigned __int16)v13 >= 0xC0u )
            {
              LOWORD(v13) = *(_WORD *)(qword_1801C3038
                                     + 2
                                     * ((v13 & 0xF)
                                      + *(unsigned __int16 *)(qword_1801C3038
                                                            + 2LL
                                                            * (((unsigned __int8)v13 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_1801C3038
                                                                                                 + 2 * (v13 >> 8))))))
                          + v13;
            }
          }
        }
        else
        {
          LOWORD(v13) = v13 - 32;
        }
      }
      if ( (_WORD)v12 != (_WORD)v13 )
      {
        return 0;
      }
    }
    ++v8;
    ++Buffer;
  }
  return 1;
}
