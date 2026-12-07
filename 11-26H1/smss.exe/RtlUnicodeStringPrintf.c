/*
 * XREFs of RtlUnicodeStringPrintf
 * Callers:
 *     SmpSaveOldPageFile
 * Callees:
 *     <none>
 */

NTSTATUS RtlUnicodeStringPrintf(PUNICODE_STRING DestinationString, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  unsigned __int64 MaximumLength; // rax
  wchar_t *Buffer; // rcx
  unsigned __int64 v5; // rdi
  int v6; // eax
  NTSTATUS v7; // ecx
  va_list Args; // [rsp+60h] [rbp+18h] BYREF

  va_start(Args, pszFormat);
  if ( (DestinationString->Length & 1) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  MaximumLength = DestinationString->MaximumLength;
  if ( (MaximumLength & 1) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( DestinationString->Length > (unsigned __int16)MaximumLength )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (_WORD)MaximumLength == 0xFFFF )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Buffer = DestinationString->Buffer;
  if ( !Buffer && (DestinationString->Length || (_WORD)MaximumLength) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = MaximumLength >> 1;
  v6 = _vsnwprintf(Buffer, MaximumLength >> 1, pszFormat, Args);
  if ( v6 < 0 || v6 > v5 )
  {
    LOWORD(v6) = v5;
    v7 = STATUS_BUFFER_OVERFLOW;
  }
  else
  {
    v7 = 0;
  }
  DestinationString->Length = 2 * v6;
  return v7;
}
