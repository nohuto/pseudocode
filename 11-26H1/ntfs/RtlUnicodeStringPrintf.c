/*
 * XREFs of RtlUnicodeStringPrintf @ 0x140035A40
 * Callers:
 *     NtfsWriteBadClusterHotFixEvent @ 0x1400D245C (NtfsWriteBadClusterHotFixEvent.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x140239BD0 (NtfsIoPerfLogFileObjectInfo.c)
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
    return -1073741811;
  MaximumLength = DestinationString->MaximumLength;
  if ( (MaximumLength & 1) != 0 )
    return -1073741811;
  if ( Length > (unsigned __int16)MaximumLength )
    return -1073741811;
  if ( (_WORD)MaximumLength == 0xFFFF )
    return -1073741811;
  v5 = 0;
  if ( !DestinationString->Buffer && (Length || (_WORD)MaximumLength) )
    return -1073741811;
  v7 = MaximumLength >> 1;
  v8 = _vsnwprintf((wchar_t *)DestinationString->Buffer, MaximumLength >> 1, pszFormat, Args);
  if ( v8 < 0 || v8 > v7 )
  {
    LOWORD(v8) = v7;
    v5 = -2147483643;
  }
  DestinationString->Length = 2 * v8;
  return v5;
}
