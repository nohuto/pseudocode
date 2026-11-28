/*
 * XREFs of _OpenMuiStringCache @ 0x180009EA0
 * Callers:
 *     LoadStringByReference @ 0x1800092D0 (LoadStringByReference.c)
 * Callees:
 *     _RefreshCacheForUser @ 0x180008784 (_RefreshCacheForUser.c)
 *     RtlStringCchPrintfW @ 0x18000A010 (RtlStringCchPrintfW.c)
 *     OpenRegKeyForUser @ 0x18001F520 (OpenRegKeyForUser.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

__int64 __fastcall OpenMuiStringCache(PHANDLE KeyHandle, __int64 a2, const WCHAR *a3, __int64 a4, PVOID Data, int a6)
{
  ULONG refreshed; // edi
  NTSTATUS v10; // ebx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-4A8h] BYREF
  wchar_t Buffer; // [rsp+40h] [rbp-498h] BYREF
  _BYTE v14[1102]; // [rsp+42h] [rbp-496h] BYREF

  Buffer = 0;
  refreshed = 0;
  memset_0(v14, 0, sizeof(v14));
  if ( KeyHandle && a2 && a3 && Data )
  {
    v10 = RtlStringCchPrintfW(&Buffer);
    if ( v10 >= 0 )
    {
      v10 = OpenRegKeyForUser(KeyHandle, 0LL, 2);
      if ( v10 >= 0 )
        goto LABEL_7;
      refreshed = RefreshCacheForUser(a3);
      if ( refreshed )
        return refreshed;
      v10 = OpenRegKeyForUser(KeyHandle, 0LL, 2);
      if ( v10 >= 0 )
      {
LABEL_7:
        RtlInitUnicodeString(&DestinationString, L"LanguageList");
        NtSetValueKey(*KeyHandle, &DestinationString, 0, 7u, Data, 2 * a6);
      }
    }
    if ( v10 )
      return RtlNtStatusToDosError(v10);
    return refreshed;
  }
  return 87LL;
}
