/*
 * XREFs of RtlStringCbCopyUnicodeString
 * Callers:
 *     PopSafeCopyUnicodeString
 *     PoStoreRequester
 * Callees:
 *     RtlUnicodeStringValidateWorker
 */

NTSTATUS __stdcall RtlStringCbCopyUnicodeString(NTSTRSAFE_PWSTR pszDest, size_t cbDest, PCUNICODE_STRING SourceString)
{
  __int64 v4; // r9
  int v5; // r10d
  _WORD *v6; // r11
  wchar_t *Buffer; // rdx
  unsigned __int64 v8; // rcx
  _WORD *v9; // rcx

  if ( cbDest < 2 || cbDest >> 1 > 0x7FFF )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = RtlUnicodeStringValidateWorker(SourceString, cbDest, (ULONG)SourceString);
  if ( v5 < 0 )
  {
    *v6 = 0;
  }
  else
  {
    Buffer = 0LL;
    v8 = 0LL;
    if ( SourceString )
    {
      Buffer = SourceString->Buffer;
      v8 = (unsigned __int64)SourceString->Length >> 1;
    }
    do
    {
      if ( !v8 )
      {
        break;
      }
      --v8;
      *v6++ = *Buffer++;
      --v4;
    }
    while ( v4 );
    v9 = v6 - 1;
    if ( v4 )
    {
      v9 = v6;
    }
    *v9 = 0;
    return v4 == 0 ? 0x80000005 : 0;
  }
  return v5;
}
