/*
 * XREFs of FastGetProfileDwordEx
 * Callers:
 *     ?TraceLegacyState@UIPrivilegeIsolation@@YAXXZ
 *     ?UserInitialize@@YAJXZ
 *     _lambda_39f407e4fe10312c322b3b59a6fe001c_::operator()
 *     FastGetProfileDword
 *     InitializeWin32KSyscallFilter
 *     Win32UserInitialize
 * Callees:
 *     __security_check_cookie
 *     OpenCacheKeyEx
 */

int __fastcall FastGetProfileDwordEx(
        PCUNICODE_STRING Source,
        __int64 a2,
        const WCHAR *a3,
        int a4,
        int a5,
        _DWORD *a6,
        _DWORD *a7)
{
  unsigned int v9; // r12d
  HANDLE v11; // rax
  void *v12; // rsi
  int v14; // [rsp+30h] [rbp-40h] BYREF
  ULONG ResultLength; // [rsp+34h] [rbp-3Ch] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-38h] BYREF
  _BYTE KeyValueInformation[12]; // [rsp+48h] [rbp-28h] BYREF
  int v18; // [rsp+54h] [rbp-1Ch]

  DestinationString = 0LL;
  ResultLength = 0;
  v9 = a2;
  v14 = *(_DWORD *)(W32GetUserSessionState(Source, a2, a3) + 63912) | a5;
  if ( a7 )
  {
    *a7 = 0;
  }
  while ( 1 )
  {
    v11 = OpenCacheKeyEx(Source, v9, 0x20019u, &v14);
    v12 = v11;
    if ( !v11 )
    {
      break;
    }
    RtlInitUnicodeString(&DestinationString, a3);
    if ( ZwQueryValueKey(v12, &DestinationString, KeyValuePartialInformation, KeyValueInformation, 0x14u, &ResultLength) >= 0 )
    {
      *a6 = v18;
      v14 = 0;
    }
    else if ( !v14 )
    {
      if ( a7 )
      {
        *a7 = 1;
      }
      *a6 = a4;
    }
    LODWORD(v11) = ZwClose(v12);
    if ( !v14 )
    {
      return (int)v11;
    }
  }
  if ( (a5 & 0x10) == 0 )
  {
    if ( a7 )
    {
      *a7 = 1;
    }
    *a6 = a4;
  }
  return (int)v11;
}
