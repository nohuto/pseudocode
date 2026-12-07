/*
 * XREFs of RtlUnicodeStringValidateDestWorker
 * Callers:
 *     RtlUnicodeStringCopyString
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlUnicodeStringValidateDestWorker(
        PCUNICODE_STRING DestinationString,
        wchar_t **ppszDest,
        size_t *pcchDest,
        size_t *pcchDestLength,
        const size_t cchMax,
        ULONG dwFlags)
{
  unsigned __int64 Length; // r10
  unsigned __int64 MaximumLength; // rax
  wchar_t *Buffer; // rdx
  NTSTATUS v10; // ecx

  *ppszDest = 0LL;
  *pcchDest = 0LL;
  if ( pcchDestLength )
  {
    *pcchDestLength = 0LL;
  }
  Length = DestinationString->Length;
  if ( (Length & 1) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  MaximumLength = DestinationString->MaximumLength;
  if ( (MaximumLength & 1) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (unsigned __int16)Length > (unsigned __int16)MaximumLength )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (_WORD)MaximumLength == 0xFFFF )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Buffer = DestinationString->Buffer;
  if ( !Buffer && ((_WORD)Length || (_WORD)MaximumLength) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v10 = 0;
  *ppszDest = Buffer;
  *pcchDest = MaximumLength >> 1;
  if ( pcchDestLength )
  {
    *pcchDestLength = Length >> 1;
  }
  return v10;
}
