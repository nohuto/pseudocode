/*
 * XREFs of RtlUnicodeStringPrintf
 * Callers:
 *     NtfsIoPerfLogFileObjectInfo
 *     NtfsWriteBadClusterHotFixEvent
 * Callees:
 *     <none>
 */

NTSTATUS RtlUnicodeStringPrintf(PUNICODE_STRING DestinationString, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  USHORT Length; // cx
  unsigned __int64 MaximumLength; // rax
  NTSTATUS v5; // ebx
  unsigned __int64 v7; // rsi
  int v8; // eax
  va_list Args; // [rsp+60h] [rbp+18h] BYREF

  va_start(Args, pszFormat);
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
  if ( Length > (unsigned __int16)MaximumLength )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (_WORD)MaximumLength == 0xFFFF )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = 0;
  if ( !DestinationString->Buffer && (Length || (_WORD)MaximumLength) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v7 = MaximumLength >> 1;
  v8 = _vsnwprintf(DestinationString->Buffer, MaximumLength >> 1, pszFormat, Args);
  if ( v8 < 0 || v8 > v7 )
  {
    LOWORD(v8) = v7;
    v5 = STATUS_BUFFER_OVERFLOW;
  }
  DestinationString->Length = 2 * v8;
  return v5;
}
