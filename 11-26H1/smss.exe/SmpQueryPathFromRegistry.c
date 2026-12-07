/*
 * XREFs of SmpQueryPathFromRegistry
 * Callers:
 *     SmpGetCrashParameters
 *     SmpSaveOldPageFiles
 * Callees:
 *     __security_check_cookie
 */

NTSTATUS __fastcall SmpQueryPathFromRegistry(__int64 a1, _UNICODE_STRING *a2, const WCHAR *a3, _UNICODE_STRING *a4)
{
  NTSTATUS result; // eax
  const WCHAR *Buffer; // rcx
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING Destination; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING Source; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v12; // [rsp+64h] [rbp-9Ch]
  _BYTE v13[516]; // [rsp+6Ch] [rbp-94h] BYREF
  char v14; // [rsp+270h] [rbp+170h] BYREF

  ResultLength = 528;
  Source = 0LL;
  Destination = 0LL;
  result = NtQueryValueKey(SmpCrashDumpKey, a2, KeyValuePartialInformation, KeyValueInformation, 0x210u, &ResultLength);
  if ( result >= 0 )
  {
    if ( v12 == 2 )
    {
      *(_DWORD *)&Destination.Length = 33816576;
      Source.Length = ResultLength - 12;
      Source.MaximumLength = ResultLength - 12;
      Source.Buffer = (PWCH)v13;
      Destination.Buffer = (PWCH)&v14;
      result = RtlExpandEnvironmentStrings_U(0LL, &Source, &Destination, 0LL);
      if ( result >= 0 )
      {
        Buffer = Destination.Buffer;
        if ( Destination.Buffer )
        {
          return RtlDosPathNameToNtPathName_U(Buffer, a4, 0LL, 0LL) == 0 ? 0xC0000001 : 0;
        }
      }
    }
    else if ( v12 == 1 )
    {
      Buffer = (const WCHAR *)v13;
      return RtlDosPathNameToNtPathName_U(Buffer, a4, 0LL, 0LL) == 0 ? 0xC0000001 : 0;
    }
  }
  if ( !a3 )
  {
    return result;
  }
  Buffer = a3;
  return RtlDosPathNameToNtPathName_U(Buffer, a4, 0LL, 0LL) == 0 ? 0xC0000001 : 0;
}
