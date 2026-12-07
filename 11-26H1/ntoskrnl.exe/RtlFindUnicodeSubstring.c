/*
 * XREFs of RtlFindUnicodeSubstring
 * Callers:
 *     CmpTraceSecurityChanging
 *     PiDrvDbFindSystemFilePathToken
 *     PiDrvDbRegisterNode
 * Callees:
 *     memcmp
 *     PsGetCurrentServerSiloGlobals
 */

PWCHAR RtlFindUnicodeSubstring(PCUNICODE_STRING FullString, PCUNICODE_STRING SearchString, BOOLEAN CaseInSensitive)
{
  _QWORD *CurrentServerSiloGlobals; // rax
  char v6; // r8
  unsigned __int16 *v7; // rdx
  __int64 v8; // rcx
  unsigned int Length; // edx
  wchar_t *Buffer; // rbx
  size_t v11; // rsi
  wchar_t *v12; // rbp
  wchar_t *v13; // r14
  __int64 v14; // r15
  unsigned __int16 *v15; // rsi
  wchar_t *v16; // rdi
  wchar_t *i; // r11
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // r10

  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  v8 = *v7;
  Length = FullString->Length;
  if ( (unsigned __int16)Length >= (unsigned __int16)v8 )
  {
    Buffer = FullString->Buffer;
    v11 = (unsigned int)v8;
    v12 = (wchar_t *)((char *)Buffer + Length - v8);
    if ( v6 )
    {
      v13 = SearchString->Buffer;
      v14 = CurrentServerSiloGlobals[150];
      v15 = (wchar_t *)((char *)v13 + (unsigned int)v8);
      while ( Buffer <= v12 )
      {
        v16 = Buffer;
        for ( i = v13; i < v15; ++v16 )
        {
          v18 = *v16;
          v19 = *i;
          if ( (_WORD)v18 != (_WORD)v19 )
          {
            if ( (unsigned int)v18 >= 0x61 )
            {
              if ( (unsigned int)v18 > 0x7A )
              {
                if ( v14 && (unsigned __int16)v18 >= 0xC0u )
                {
                  LOWORD(v18) = *(_WORD *)(v14
                                         + 2
                                         * ((v18 & 0xF)
                                          + *(unsigned __int16 *)(v14
                                                                + 2LL
                                                                * (((unsigned __int8)v18 >> 4)
                                                                 + (unsigned int)*(unsigned __int16 *)(v14 + 2 * (v18 >> 8))))))
                              + v18;
                }
              }
              else
              {
                LOWORD(v18) = v18 - 32;
              }
            }
            if ( (unsigned int)v19 >= 0x61 )
            {
              if ( (unsigned int)v19 > 0x7A )
              {
                if ( v14 )
                {
                  if ( (unsigned __int16)v19 >= 0xC0u )
                  {
                    LOWORD(v19) = *(_WORD *)(v14
                                           + 2
                                           * ((v19 & 0xF)
                                            + *(unsigned __int16 *)(v14
                                                                  + 2LL
                                                                  * (((unsigned __int8)v19 >> 4)
                                                                   + (unsigned int)*(unsigned __int16 *)(v14 + 2 * (v19 >> 8))))))
                                + v19;
                  }
                }
              }
              else
              {
                LOWORD(v19) = v19 - 32;
              }
            }
            if ( (_WORD)v18 != (_WORD)v19 )
            {
              break;
            }
          }
          ++i;
        }
        if ( i == v15 )
        {
          return Buffer;
        }
        ++Buffer;
      }
    }
    else
    {
      while ( Buffer <= v12 )
      {
        if ( !memcmp(Buffer, SearchString->Buffer, v11) )
        {
          return Buffer;
        }
        ++Buffer;
      }
    }
  }
  return 0LL;
}
