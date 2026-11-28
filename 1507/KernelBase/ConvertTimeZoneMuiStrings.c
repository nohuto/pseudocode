/*
 * XREFs of ConvertTimeZoneMuiStrings @ 0x1800528D0
 * Callers:
 *     GetTimeZoneInformationForYear @ 0x1800527B0 (GetTimeZoneInformationForYear.c)
 *     GetDynamicTimeZoneInformation @ 0x180052850 (GetDynamicTimeZoneInformation.c)
 *     EnumDynamicTimeZoneInformation @ 0x1800700D0 (EnumDynamicTimeZoneInformation.c)
 * Callees:
 *     FindTimeZoneCache @ 0x180010448 (FindTimeZoneCache.c)
 *     GetUserDefaultUILanguage @ 0x180010640 (GetUserDefaultUILanguage.c)
 *     ConvertTimeZoneMuiString @ 0x18001066C (ConvertTimeZoneMuiString.c)
 *     StoreTimeZoneCache @ 0x180053694 (StoreTimeZoneCache.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

int __fastcall ConvertTimeZoneMuiStrings(__int64 a1, wchar_t *a2, wchar_t *a3)
{
  int v5; // esi
  int v6; // r13d
  __int64 v7; // r15
  int v8; // r12d
  unsigned __int16 *v9; // rcx
  int v10; // edx
  int v11; // eax
  unsigned __int16 *v12; // rax
  int v13; // edx
  int v14; // ecx
  LANGID UserDefaultUILanguage; // [rsp+20h] [rbp-E0h]
  _DWORD v18[16]; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t Source[32]; // [rsp+82h] [rbp-7Eh] BYREF
  wchar_t v20[32]; // [rsp+C2h] [rbp-3Eh] BYREF
  wchar_t v21[127]; // [rsp+102h] [rbp+2h] BYREF

  UserDefaultUILanguage = 0;
  v5 = 0;
  v6 = 0;
  v7 = a1 + 4;
  v8 = 0;
  if ( *(_WORD *)(a1 + 4) == 64 || *(_WORD *)(a1 + 88) == 64 )
  {
    if ( NtCurrentTeb()->PreferredLanguages )
      goto LABEL_21;
    v5 = 1;
    UserDefaultUILanguage = GetUserDefaultUILanguage();
    LOWORD(v18[0]) = UserDefaultUILanguage;
    if ( !(unsigned int)FindTimeZoneCache(0, v18) )
      goto LABEL_21;
    v9 = (unsigned __int16 *)(a1 + 4);
    do
    {
      v10 = *(unsigned __int16 *)((char *)v18 + (_QWORD)v9 - v7 + 2);
      v11 = *v9 - v10;
      if ( v11 )
        break;
      ++v9;
    }
    while ( v10 );
    if ( !v11 )
    {
      wcscpy_s(a2, 0x20uLL, Source);
      v6 = 1;
    }
    v12 = (unsigned __int16 *)(a1 + 88);
    do
    {
      v13 = *(unsigned __int16 *)((char *)&v20[-44] + (_QWORD)v12 - a1);
      v14 = *v12 - v13;
      if ( v14 )
        break;
      ++v12;
    }
    while ( v13 );
    if ( !v14 )
    {
      LODWORD(v12) = wcscpy_s(a3, 0x20uLL, v21);
      v8 = 1;
    }
    if ( !v6 )
LABEL_21:
      LODWORD(v12) = ConvertTimeZoneMuiString((wchar_t *)(a1 + 4), a2);
    if ( !v8 )
      LODWORD(v12) = ConvertTimeZoneMuiString((wchar_t *)(a1 + 88), a3);
    if ( v5 && (!v6 || !v8) )
    {
      LOWORD(v18[0]) = UserDefaultUILanguage;
      wcscpy_s((wchar_t *)v18 + 1, 0x20uLL, (const wchar_t *)(a1 + 4));
      wcscpy_s(Source, 0x20uLL, a2);
      wcscpy_s(v20, 0x20uLL, (const wchar_t *)(a1 + 88));
      wcscpy_s(v21, 0x20uLL, a3);
      LODWORD(v12) = StoreTimeZoneCache(0LL, v18);
    }
  }
  else
  {
    wcscpy_s(a2, 0x20uLL, (const wchar_t *)(a1 + 4));
    LODWORD(v12) = wcscpy_s(a3, 0x20uLL, (const wchar_t *)(a1 + 88));
  }
  return (int)v12;
}
