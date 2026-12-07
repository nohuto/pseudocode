/*
 * XREFs of ExGetExpirationDate
 * Callers:
 *     ExInitializeTimeRefresh
 *     sub_140A7588C
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     RtlInitUnicodeString
 *     RtlTimeFieldsToTime
 *     ZwQueryLicenseValue
 */

__int64 __fastcall ExGetExpirationDate(PLARGE_INTEGER Time)
{
  NTSTATUS v2; // ebx
  TIME_FIELDS TimeFields; // [rsp+30h] [rbp-50h] BYREF
  ULONG ResultDataSize; // [rsp+40h] [rbp-40h] BYREF
  ULONG Type; // [rsp+44h] [rbp-3Ch] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-38h] BYREF
  __int128 Buf1; // [rsp+58h] [rbp-28h] BYREF
  __int128 Data; // [rsp+68h] [rbp-18h] BYREF

  *(_DWORD *)&TimeFields.Milliseconds = 0;
  Type = 0;
  ResultDataSize = 0;
  DestinationString = 0LL;
  Data = 0LL;
  Buf1 = 0LL;
  if ( Time )
  {
    RtlInitUnicodeString(&DestinationString, L"Kernel-ExpirationDate");
    v2 = ZwQueryLicenseValue(&DestinationString, &Type, &Data, 0x10u, &ResultDataSize);
    if ( v2 >= 0 && memcmp(&Buf1, &Data, 0x10uLL) )
    {
      *(_QWORD *)&TimeFields.Year = Data;
      *(_DWORD *)&TimeFields.Minute = DWORD2(Data);
      if ( RtlTimeFieldsToTime(&TimeFields, Time) )
      {
        return (unsigned int)v2;
      }
      v2 = STATUS_UNSUCCESSFUL;
    }
    Time->QuadPart = 0LL;
    return (unsigned int)v2;
  }
  return (unsigned int)-1073741811;
}
