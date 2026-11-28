/*
 * XREFs of GetTimeZoneInformation @ 0x1800100D0
 * Callers:
 *     <none>
 * Callees:
 *     RTL_TZItoTZI @ 0x180010334 (RTL_TZItoTZI.c)
 *     FindTimeZoneCache @ 0x180010448 (FindTimeZoneCache.c)
 *     GetUserDefaultUILanguage @ 0x180010640 (GetUserDefaultUILanguage.c)
 *     ConvertTimeZoneMuiString @ 0x18001066C (ConvertTimeZoneMuiString.c)
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     StoreTimeZoneCache @ 0x180053694 (StoreTimeZoneCache.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     GetClientTimeZoneInformation @ 0x1800BF1E0 (GetClientTimeZoneInformation.c)
 */

DWORD __stdcall GetTimeZoneInformation(LPTIME_ZONE_INFORMATION lpTimeZoneInformation)
{
  NTSTATUS v2; // eax
  DWORD ClientTimeZoneInformation; // esi
  WCHAR *DaylightName; // r12
  WCHAR *StandardName; // r13
  LANGID v6; // bx
  int v7; // edi
  int v8; // r15d
  int v9; // r14d
  wchar_t *v10; // rcx
  int v11; // eax
  int v12; // edx
  wchar_t *v13; // rax
  int v14; // ecx
  int v15; // edx
  _BYTE SystemInformation[4]; // [rsp+20h] [rbp-E0h] BYREF
  wchar_t Str[42]; // [rsp+24h] [rbp-DCh] BYREF
  wchar_t v19[44]; // [rsp+78h] [rbp-88h] BYREF
  LANGID UserDefaultUILanguage; // [rsp+D0h] [rbp-30h] BYREF
  wchar_t Destination[32]; // [rsp+D2h] [rbp-2Eh] BYREF
  wchar_t Source[32]; // [rsp+112h] [rbp+12h] BYREF
  wchar_t v23[32]; // [rsp+152h] [rbp+52h] BYREF
  wchar_t v24[127]; // [rsp+192h] [rbp+92h] BYREF

  if ( *(_DWORD *)(BaseStaticServerData + 2864) == -1 )
  {
    v2 = NtQuerySystemInformation(SystemCurrentTimeZoneInformation, SystemInformation, 0xACu, 0LL);
    if ( v2 < 0 )
    {
      BaseSetLastNTError((unsigned int)v2);
      return -1;
    }
    ClientTimeZoneInformation = MEMORY[0x7FFE0240];
  }
  else
  {
    ClientTimeZoneInformation = GetClientTimeZoneInformation(SystemInformation);
  }
  if ( ClientTimeZoneInformation == -1 )
    return -1;
  RTL_TZItoTZI(SystemInformation, lpTimeZoneInformation);
  DaylightName = lpTimeZoneInformation->DaylightName;
  StandardName = lpTimeZoneInformation->StandardName;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  if ( Str[0] == 64 || v19[0] == 64 )
  {
    if ( NtCurrentTeb()->PreferredLanguages )
      goto LABEL_25;
    v7 = 1;
    UserDefaultUILanguage = GetUserDefaultUILanguage();
    v6 = UserDefaultUILanguage;
    if ( !(unsigned int)FindTimeZoneCache(0LL, &UserDefaultUILanguage) )
      goto LABEL_25;
    v10 = Str;
    do
    {
      v11 = *(wchar_t *)((char *)v10 + (char *)Destination - (char *)Str);
      v12 = *v10 - v11;
      if ( v12 )
        break;
      ++v10;
    }
    while ( v11 );
    if ( !v12 )
    {
      wcscpy_s(StandardName, 0x20uLL, Source);
      v8 = 1;
    }
    v13 = v19;
    do
    {
      v14 = *(wchar_t *)((char *)v13 + (char *)v23 - (char *)v19);
      v15 = *v13 - v14;
      if ( v15 )
        break;
      ++v13;
    }
    while ( v14 );
    if ( !v15 )
    {
      wcscpy_s(DaylightName, 0x20uLL, v24);
      v9 = 1;
    }
    if ( !v8 )
LABEL_25:
      ConvertTimeZoneMuiString(Str, StandardName);
    if ( !v9 )
      ConvertTimeZoneMuiString(v19, DaylightName);
    if ( v7 && (!v8 || !v9) )
    {
      UserDefaultUILanguage = v6;
      wcscpy_s(Destination, 0x20uLL, Str);
      wcscpy_s(Source, 0x20uLL, StandardName);
      wcscpy_s(v23, 0x20uLL, v19);
      wcscpy_s(v24, 0x20uLL, DaylightName);
      StoreTimeZoneCache(0LL, &UserDefaultUILanguage);
    }
  }
  else
  {
    wcscpy_s(StandardName, 0x20uLL, Str);
    wcscpy_s(DaylightName, 0x20uLL, v19);
  }
  return ClientTimeZoneInformation;
}
