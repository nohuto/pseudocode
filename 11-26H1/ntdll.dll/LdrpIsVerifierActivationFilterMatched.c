/*
 * XREFs of LdrpIsVerifierActivationFilterMatched
 * Callers:
 *     LdrpInitializeExecutionOptions
 * Callees:
 *     __security_check_cookie
 *     LdrpIsSubstringFound
 *     LdrpLogInternal
 *     RtlInitUnicodeString
 *     RtlQueryImageFileKeyOption
 */

__int64 __fastcall LdrpIsVerifierActivationFilterMatched(__int64 a1, void *a2, void *a3)
{
  NTSTATUS ImageFileKeyOption; // eax
  NTSTATUS v6; // edx
  WCHAR *v7; // rbx
  __int64 v8; // rax
  WCHAR *v9; // rsi
  unsigned int v10; // edi
  const WCHAR *v11; // rdx
  const char *v12; // rax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-248h] BYREF
  WCHAR SourceString[256]; // [rsp+40h] [rbp-238h] BYREF

  SourceString[0] = 0;
  DestinationString = 0LL;
  if ( (a2
     && ((ImageFileKeyOption = RtlQueryImageFileKeyOption(
                                 a2,
                                 (wchar_t *)L"VerifierActivationFilter",
                                 1,
                                 (ULONG *)SourceString,
                                 0x200u,
                                 0LL),
          v6 = ImageFileKeyOption,
          ((ImageFileKeyOption + 0x80000000) & 0x80000000) != 0)
      || ImageFileKeyOption == STATUS_BUFFER_OVERFLOW)
     || a3
     && ((v6 = RtlQueryImageFileKeyOption(
                 a3,
                 (wchar_t *)L"VerifierActivationFilter",
                 1,
                 (ULONG *)SourceString,
                 0x200u,
                 0LL),
          ((v6 + 0x80000000) & 0x80000000) != 0)
      || v6 == STATUS_BUFFER_OVERFLOW))
    && v6 >= 0 )
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrinit.c",
      9371LL,
      "LdrpIsVerifierActivationFilterMatched",
      2,
      "VerifierActivationFilter found, contents = \"%ws\"\n",
      SourceString,
      *(_QWORD *)&DestinationString.Length,
      DestinationString.Buffer);
    if ( SourceString[0] == 42 || !SourceString[0] )
    {
LABEL_24:
      v10 = 1;
    }
    else
    {
      v7 = SourceString;
      v8 = -1LL;
      do
      {
        ++v8;
      }
      while ( SourceString[v8] );
      v9 = &SourceString[v8];
      while ( 1 )
      {
        v10 = 0;
        if ( v7 >= v9 )
        {
          break;
        }
        while ( *v7 == 32 || *v7 == 9 )
        {
          ++v7;
        }
        v11 = v7;
        if ( !*v7 )
        {
          break;
        }
        do
        {
          if ( *v7 == 32 )
          {
            break;
          }
          if ( *v7 == 9 )
          {
            break;
          }
          ++v7;
        }
        while ( *v7 );
        if ( v11 == v7 )
        {
          break;
        }
        *v7 = 0;
        RtlInitUnicodeString(&DestinationString, v11);
        if ( (unsigned int)LdrpIsSubstringFound(
                             (unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 112LL),
                             (PCWCH *)&DestinationString) )
        {
          goto LABEL_24;
        }
        ++v7;
      }
    }
    v12 = (const char *)&Flags;
    if ( !v10 )
    {
      v12 = "not ";
    }
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrinit.c",
      9425LL,
      "LdrpIsVerifierActivationFilterMatched",
      2,
      "VerifierActivationFilter match %sfound.\n",
      v12);
  }
  else
  {
    return 1;
  }
  return v10;
}
