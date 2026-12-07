/*
 * XREFs of RtlFindUnicodeSubstring
 * Callers:
 *     RtlReplaceSystemDirectoryInPath
 * Callees:
 *     memcmp
 *     NLS_UPCASE
 */

PWCHAR RtlFindUnicodeSubstring(PCUNICODE_STRING FullString, PCUNICODE_STRING SearchString, BOOLEAN CaseInSensitive)
{
  size_t Length; // rbp
  WCHAR *Buffer; // rbx
  WCHAR *v6; // rsi
  wchar_t *v7; // r15
  unsigned __int16 *v8; // rbp
  WCHAR *v9; // r14
  wchar_t *v10; // rdi
  int v11; // edx
  __int16 v12; // ax
  __int16 v13; // r11

  if ( FullString->Length >= SearchString->Length )
  {
    Length = SearchString->Length;
    Buffer = FullString->Buffer;
    v6 = (WCHAR *)((char *)Buffer + FullString->Length - Length);
    if ( CaseInSensitive )
    {
      v7 = SearchString->Buffer;
      v8 = (wchar_t *)((char *)v7 + Length);
      while ( Buffer <= v6 )
      {
        v9 = Buffer;
        v10 = v7;
        if ( v7 >= v8 )
        {
LABEL_9:
          if ( v10 == v8 )
          {
            return Buffer;
          }
        }
        else
        {
          while ( 1 )
          {
            v11 = *v10;
            if ( *v9 != (_WORD)v11 )
            {
              NLS_UPCASE(qword_1801C3038, v11);
              v12 = NLS_UPCASE(qword_1801C3038, *v9);
              if ( v12 != v13 )
              {
                break;
              }
            }
            ++v10;
            ++v9;
            if ( v10 >= v8 )
            {
              goto LABEL_9;
            }
          }
        }
        ++Buffer;
      }
    }
    else
    {
      while ( Buffer <= v6 )
      {
        if ( !memcmp(Buffer, SearchString->Buffer, Length) )
        {
          return Buffer;
        }
        ++Buffer;
      }
    }
  }
  return 0LL;
}
