/*
 * XREFs of RtlUnicodeStringPrintf @ 0x140029134
 * Callers:
 *     PciUsb4NhiDriverNotificationCallback @ 0x14002B670 (PciUsb4NhiDriverNotificationCallback.c)
 *     Usb4NhiDriverNotificationCallback @ 0x1400756B0 (Usb4NhiDriverNotificationCallback.c)
 *     PciReserveUsb4PowerDependency @ 0x14007965C (PciReserveUsb4PowerDependency.c)
 *     PciGetUsb4HostRouterDvsecInfo @ 0x14008BCC4 (PciGetUsb4HostRouterDvsecInfo.c)
 * Callees:
 *     <none>
 */

NTSTATUS RtlUnicodeStringPrintf(PUNICODE_STRING DestinationString, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  unsigned __int16 Length; // cx
  unsigned __int64 MaximumLength; // rax
  NTSTATUS v5; // ebx
  unsigned __int64 v6; // rsi
  int v7; // eax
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
  v6 = MaximumLength >> 1;
  v7 = _vsnwprintf(DestinationString->Buffer, MaximumLength >> 1, pszFormat, Args);
  if ( v7 < 0 || v7 > v6 )
  {
    LOWORD(v7) = v6;
    v5 = -2147483643;
  }
  DestinationString->Length = 2 * v7;
  return v5;
}
