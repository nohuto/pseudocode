/*
 * XREFs of RtlHashUnicodeString
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS RtlHashUnicodeString(PCUNICODE_STRING String, BOOLEAN CaseInSensitive, ULONG HashAlgorithm, PULONG HashValue)
{
  wchar_t *Buffer; // rbx
  __int64 v5; // rsi
  unsigned int Length; // eax
  ULONG v7; // r10d
  unsigned int v8; // r11d
  unsigned __int64 v9; // rax
  NTSTATUS result; // eax
  int v11; // eax

  if ( !String || !HashValue )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Buffer = String->Buffer;
  v5 = qword_1801C3038;
  *HashValue = 0;
  if ( HashAlgorithm > 1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Length = String->Length;
  v7 = 0;
  if ( Length >= 2 )
  {
    v8 = Length >> 1;
    if ( CaseInSensitive )
    {
      do
      {
        v9 = *Buffer++;
        --v8;
        if ( (unsigned int)v9 >= 0x61 )
        {
          if ( (unsigned int)v9 > 0x7A )
          {
            if ( v5 )
            {
              if ( (unsigned __int16)v9 >= 0xC0u )
              {
                LOWORD(v9) = *(_WORD *)(v5
                                      + 2
                                      * ((v9 & 0xF)
                                       + *(unsigned __int16 *)(v5
                                                             + 2LL
                                                             * (((unsigned __int8)v9 >> 4)
                                                              + (unsigned int)*(unsigned __int16 *)(v5 + 2 * (v9 >> 8))))))
                           + v9;
              }
            }
          }
          else
          {
            LOWORD(v9) = v9 - 32;
          }
        }
        v7 = (unsigned __int16)v9 + 65599 * v7;
      }
      while ( v8 );
    }
    else
    {
      do
      {
        v11 = *Buffer++;
        v7 = v11 + 65599 * v7;
        --v8;
      }
      while ( v8 );
    }
  }
  result = 0;
  *HashValue = v7;
  return result;
}
