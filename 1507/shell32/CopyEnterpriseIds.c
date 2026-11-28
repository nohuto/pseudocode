/*
 * XREFs of CopyEnterpriseIds @ 0x1805E08C0
 * Callers:
 *     SrpCreateEnterpriseContext @ 0x1805E0968 (SrpCreateEnterpriseContext.c)
 * Callees:
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CopyEnterpriseIds(
        _UNICODE_STRING *DestinationString,
        PCUNICODE_STRING SourceString,
        unsigned int a3)
{
  unsigned int v3; // edi
  _UNICODE_STRING *v5; // r14
  char *v6; // rsi
  __int64 v7; // rbp
  USHORT v8; // bx

  v3 = 16 * a3;
  v5 = DestinationString;
  v6 = (char *)&DestinationString[a3];
  if ( a3 )
  {
    v7 = a3;
    do
    {
      v8 = SourceString->Length + 2;
      memset_0(v6, 0, v8);
      v5->Length = 0;
      v5->MaximumLength = v8;
      v5->Buffer = (PWCH)v6;
      RtlCopyUnicodeString(v5++, SourceString);
      v3 += v8;
      v6 += v8;
      ++SourceString;
      --v7;
    }
    while ( v7 );
  }
  return v3;
}
