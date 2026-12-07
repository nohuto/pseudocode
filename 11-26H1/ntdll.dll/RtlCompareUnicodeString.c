/*
 * XREFs of RtlCompareUnicodeString
 * Callers:
 *     <none>
 * Callees:
 *     RtlCompareMemory
 */

LONG RtlCompareUnicodeString(PCUNICODE_STRING String1, PCUNICODE_STRING String2, BOOLEAN CaseInSensitive)
{
  wchar_t *Buffer; // rbx
  wchar_t *v4; // rdi
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rsi
  wchar_t *v8; // r11
  SIZE_T v9; // rcx
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // r10

  Buffer = String1->Buffer;
  v4 = String2->Buffer;
  v5 = (unsigned __int64)String1->Length >> 1;
  v6 = (unsigned __int64)String2->Length >> 1;
  v7 = v5;
  if ( v5 > v6 )
  {
    v7 = (unsigned __int64)String2->Length >> 1;
  }
  v8 = &Buffer[v7];
  if ( CaseInSensitive )
  {
    while ( Buffer < v8 )
    {
      v11 = *Buffer;
      v12 = *v4;
      if ( (_WORD)v11 != (_WORD)v12 )
      {
        if ( (unsigned int)v11 >= 0x61 )
        {
          if ( (unsigned int)v11 > 0x7A )
          {
            if ( qword_1801C3038 && (unsigned __int16)v11 >= 0xC0u )
            {
              LOWORD(v11) = *(_WORD *)(qword_1801C3038
                                     + 2
                                     * ((v11 & 0xF)
                                      + *(unsigned __int16 *)(qword_1801C3038
                                                            + 2LL
                                                            * (((unsigned __int8)v11 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_1801C3038
                                                                                                 + 2 * (v11 >> 8))))))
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
            if ( qword_1801C3038 )
            {
              if ( (unsigned __int16)v12 >= 0xC0u )
              {
                LOWORD(v12) = *(_WORD *)(qword_1801C3038
                                       + 2
                                       * ((v12 & 0xF)
                                        + *(unsigned __int16 *)(qword_1801C3038
                                                              + 2LL
                                                              * (((unsigned __int8)v12 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(qword_1801C3038 + 2 * (v12 >> 8))))))
                            + v12;
              }
            }
          }
          else
          {
            LOWORD(v12) = v12 - 32;
          }
        }
        if ( (_WORD)v11 != (_WORD)v12 )
        {
          return (unsigned __int16)v11 - (unsigned __int16)v12;
        }
      }
      ++Buffer;
      ++v4;
    }
    return v5 - v6;
  }
  v9 = RtlCompareMemory(String1->Buffer, String2->Buffer, 2 * v7) >> 1;
  if ( v9 >= v7 )
  {
    return v5 - v6;
  }
  return Buffer[v9] - v4[v9];
}
