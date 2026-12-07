/*
 * XREFs of ?IsDesktopHeapLoggingOn@@YAHXZ
 * Callers:
 *     Win32UserInitialize
 * Callees:
 *     __security_check_cookie
 *     OpenCacheKeyEx
 */

__int64 __fastcall IsDesktopHeapLoggingOn(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  int v4; // edi
  HANDLE v5; // rsi
  int v7; // [rsp+30h] [rbp-40h] BYREF
  ULONG ResultLength; // [rsp+34h] [rbp-3Ch] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-38h] BYREF
  _BYTE KeyValueInformation[12]; // [rsp+48h] [rbp-28h] BYREF
  int v11; // [rsp+54h] [rbp-1Ch]

  v3 = 0;
  v4 = 0;
  ResultLength = 0;
  DestinationString = 0LL;
  v7 = *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 63912);
  while ( 1 )
  {
    v5 = OpenCacheKeyEx(0LL, 2LL, 0x20019u, &v7);
    if ( !v5 )
    {
      break;
    }
    RtlInitUnicodeString(&DestinationString, L"DesktopHeapLogging");
    if ( ZwQueryValueKey(v5, &DestinationString, KeyValuePartialInformation, KeyValueInformation, 0x14u, &ResultLength) >= 0 )
    {
      v4 = v11;
      v7 = 0;
    }
    else
    {
      v4 = v7 != 0 ? v4 : 0;
    }
    ZwClose(v5);
    if ( !v7 )
    {
      goto LABEL_6;
    }
  }
  v4 = 0;
LABEL_6:
  LOBYTE(v3) = v4 != 0;
  return v3;
}
