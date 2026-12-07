/*
 * XREFs of AcpiParseAnsiString
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall AcpiParseAnsiString(__int64 a1, UNICODE_STRING *a2, unsigned int a3)
{
  unsigned int v5; // edx
  _BYTE *v6; // rax
  unsigned __int64 i; // rcx
  __int64 v8; // rdx
  STRING SourceString; // [rsp+20h] [rbp-18h] BYREF

  SourceString = 0LL;
  if ( a3 < 0x10 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = *(unsigned __int16 *)(a1 + 2);
  v6 = (_BYTE *)(a1 + 4);
  SourceString.MaximumLength = *(_WORD *)(a1 + 2);
  SourceString.Buffer = (char *)(a1 + 4);
  if ( a1 == -4 )
  {
    goto LABEL_8;
  }
  for ( i = v5; i; --i )
  {
    if ( !*v6 )
    {
      break;
    }
    ++v6;
  }
  v8 = (v5 - i) & ((unsigned __int128)-(__int128)i >> 64);
  if ( !i )
  {
LABEL_8:
    LOWORD(v8) = 0;
  }
  SourceString.Length = v8;
  return RtlAnsiStringToUnicodeString(a2, &SourceString, 1u);
}
