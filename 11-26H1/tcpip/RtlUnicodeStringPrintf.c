/*
 * XREFs of RtlUnicodeStringPrintf @ 0x14011CF20
 * Callers:
 *     TcpipPcwPerCpuCallback @ 0x14011CD40 (TcpipPcwPerCpuCallback.c)
 * Callees:
 *     <none>
 */

NTSTATUS RtlUnicodeStringPrintf(PUNICODE_STRING DestinationString, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  USHORT Length; // cx
  unsigned __int64 MaximumLength; // rax
  unsigned __int64 v5; // rdi
  int v6; // eax
  NTSTATUS v7; // ecx
  va_list Args; // [rsp+60h] [rbp+18h] BYREF

  va_start(Args, pszFormat);
  Length = DestinationString->Length;
  if ( (Length & 1) != 0 )
    return -1073741811;
  MaximumLength = DestinationString->MaximumLength;
  if ( (MaximumLength & 1) != 0
    || Length > (unsigned __int16)MaximumLength
    || (_WORD)MaximumLength == 0xFFFF
    || !DestinationString->Buffer && (Length || (_WORD)MaximumLength) )
  {
    return -1073741811;
  }
  v5 = MaximumLength >> 1;
  v6 = _vsnwprintf((wchar_t *)DestinationString->Buffer, MaximumLength >> 1, pszFormat, Args);
  if ( v6 < 0 || v6 > v5 )
  {
    LOWORD(v6) = v5;
    v7 = -2147483643;
  }
  else
  {
    v7 = 0;
  }
  DestinationString->Length = 2 * v6;
  return v7;
}
