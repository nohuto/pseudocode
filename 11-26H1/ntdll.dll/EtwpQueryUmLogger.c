/*
 * XREFs of EtwpQueryUmLogger
 * Callers:
 *     EtwpFlushUmLogger
 *     EtwpIncrementUmLoggerFile
 *     EtwProcessPrivateLoggerRequest
 *     EtwpUpdateUmLogger
 * Callees:
 *     EtwpGetPrivateLoggerContext
 *     EtwpGetUmLoggerInfoFromContext
 *     RtlCopyUnicodeString
 */

__int64 __fastcall EtwpQueryUmLogger(unsigned int a1, _DWORD *a2, _DWORD *a3, UNICODE_STRING *a4)
{
  __int64 result; // rax
  __int64 v9; // rdi
  int MaximumLength; // r8d
  __int64 v11[7]; // [rsp+20h] [rbp-38h] BYREF

  v11[0] = 0LL;
  result = EtwpGetPrivateLoggerContext(&a4->Length, v11);
  if ( !(_DWORD)result )
  {
    *a2 = 0;
    *a3 = 176;
    if ( a1 < 0xB0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(16LL * *(unsigned int *)(v11[0] + 20) + EtwpLoggerArray + 8));
      return 234LL;
    }
    else
    {
      v9 = v11[0];
      if ( (unsigned int)*(unsigned __int16 *)(v11[0] + 138) + 176 < a1 )
      {
        a4[9].Buffer = &a4[11].Length;
        a4[9].MaximumLength = *(_WORD *)(v9 + 138);
        RtlCopyUnicodeString(a4 + 9, (PCUNICODE_STRING)(v9 + 136));
        *a3 += *(unsigned __int16 *)(v9 + 138);
      }
      EtwpGetUmLoggerInfoFromContext((__int64)a4, v9, 0LL);
      MaximumLength = a4[9].MaximumLength;
      if ( MaximumLength + (unsigned int)*(unsigned __int16 *)(v9 + 154) + 176 < a1 )
      {
        a4[8].Buffer = (unsigned __int16 *)((char *)&a4->Length + (unsigned int)(MaximumLength + 176));
        a4[8].MaximumLength = *(_WORD *)(v9 + 154);
        RtlCopyUnicodeString(a4 + 8, (PCUNICODE_STRING)(v9 + 152));
        *a3 += *(unsigned __int16 *)(v9 + 154);
      }
      *a2 = *a3;
      if ( *a3 < *(_DWORD *)&a4->Length )
      {
        *(_DWORD *)&a4->Length = *a3;
      }
      _InterlockedDecrement((volatile signed __int32 *)(16LL * *(unsigned int *)(v9 + 20) + EtwpLoggerArray + 8));
      return 0LL;
    }
  }
  return result;
}
