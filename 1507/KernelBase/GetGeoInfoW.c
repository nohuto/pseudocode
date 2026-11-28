/*
 * XREFs of GetGeoInfoW @ 0x18005DE10
 * Callers:
 *     EnumSystemGeoID @ 0x180052500 (EnumSystemGeoID.c)
 * Callees:
 *     StringCchCopyNW @ 0x18000DB98 (StringCchCopyNW.c)
 *     NlsConvertIntegerToString @ 0x18000DDA0 (NlsConvertIntegerToString.c)
 *     NlsStrLenW @ 0x180017E10 (NlsStrLenW.c)
 *     GetUserDefaultLCID @ 0x1800188F0 (GetUserDefaultLCID.c)
 *     NlsValidateLocale @ 0x18001B570 (NlsValidateLocale.c)
 *     GetLocaleInfoW @ 0x18001B8E0 (GetLocaleInfoW.c)
 *     StringCchCatW @ 0x18002A434 (StringCchCatW.c)
 *     GetStringTableEntry @ 0x18005B9B0 (GetStringTableEntry.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 *     GetGeoLCID @ 0x1800A7AD0 (GetGeoLCID.c)
 */

int __stdcall GetGeoInfoW(GEOID Location, GEOTYPE GeoType, LPWSTR lpGeoData, int cchData, LANGID LangId)
{
  size_t v7; // r13
  int v8; // edi
  unsigned __int16 UserDefaultLCID; // r14
  int v10; // esi
  __int64 v11; // r15
  int *v12; // rax
  int v13; // edx
  int v14; // r8d
  int v15; // esi
  __int64 v16; // rcx
  GEOTYPE v17; // ebx
  GEOTYPE v18; // ebx
  GEOTYPE v19; // ebx
  GEOTYPE v20; // ebx
  __int64 v21; // r8
  wchar_t *p_String; // r8
  int StringTableEntry; // ebx
  wchar_t *v24; // r8
  int v25; // ebx
  GEOTYPE v27; // ebx
  ULONG v28; // ecx
  GEOTYPE v29; // ebx
  GEOTYPE v30; // ebx
  int GeoLCID; // eax
  __int64 v32; // rdx
  ULONG v33; // edx
  ULONG v34; // ecx
  unsigned int v35; // r8d
  unsigned __int16 v36; // ax
  __int64 v37; // rcx
  GEOTYPE v38; // ebx
  GEOTYPE v39; // ebx
  GEOTYPE v40; // ebx
  GEOTYPE v41; // ebx
  GEOTYPE v42; // ebx
  GEOTYPE v43; // ebx
  int v44; // [rsp+30h] [rbp-A1h] BYREF
  STRSAFE_LPWSTR pszDest; // [rsp+38h] [rbp-99h]
  wchar_t String; // [rsp+40h] [rbp-91h] BYREF
  char v47[158]; // [rsp+42h] [rbp-8Fh] BYREF

  pszDest = lpGeoData;
  v7 = cchData;
  v8 = 0;
  String = 0;
  memset_0(v47, 0, sizeof(v47));
  UserDefaultLCID = LangId;
  v10 = dword_1801B6F70;
  v11 = qword_1801B6F78;
  v44 = LangId;
  v12 = NlsValidateLocale(&v44, 0);
  if ( (v7 & 0x80000000) != 0LL || !pszDest && (int)v7 > 0 || !v12 )
    goto LABEL_32;
  if ( Location == -1 )
    return 0;
  v13 = v10 - 1;
  v14 = 0;
  v15 = (v10 - 1) >> 1;
  if ( v13 < 0 )
    goto LABEL_32;
  do
  {
    v16 = 104LL * v15;
    if ( Location == *(_DWORD *)(v16 + v11) )
      break;
    if ( Location >= *(_DWORD *)(v16 + v11) )
      v14 = v15 + 1;
    else
      v13 = v15 - 1;
    v15 = (v13 + v14) >> 1;
  }
  while ( v14 <= v13 );
  if ( v14 > v13 )
    goto LABEL_32;
  if ( GeoType > 9 )
  {
    v33 = 10;
    v38 = GeoType - 10;
    if ( !v38 )
      return 0;
    v39 = v38 - 1;
    if ( !v39 )
      return 0;
    v40 = v39 - 1;
    if ( !v40 )
    {
      NlsConvertIntegerToString(*(unsigned __int16 *)(104LL * v15 + v11 + 76), 0xAu, 3u, &String, 0x50u);
      p_String = &String;
LABEL_19:
      if ( p_String )
      {
LABEL_20:
        StringTableEntry = NlsStrLenW(p_String);
        goto LABEL_21;
      }
      return 0;
    }
    v41 = v40 - 1;
    if ( v41 )
    {
      v42 = v41 - 1;
      if ( v42 )
      {
        v43 = v42 - 1;
        if ( !v43 )
        {
          v21 = v11 + 80;
          goto LABEL_18;
        }
        if ( v43 == 1 )
        {
          v21 = v11 + 88;
          goto LABEL_18;
        }
        goto LABEL_37;
      }
      v35 = 0;
      v34 = *(unsigned __int16 *)(104LL * v15 + v11 + 78);
    }
    else
    {
      v35 = 3;
      v34 = *(_DWORD *)(104LL * v15 + v11 + 56);
    }
    goto LABEL_48;
  }
  if ( GeoType != 9 )
  {
    v17 = GeoType - 1;
    if ( v17 )
    {
      v18 = v17 - 1;
      if ( !v18 )
      {
        v21 = v11 + 4;
        goto LABEL_18;
      }
      v19 = v18 - 1;
      if ( !v19 )
      {
        v21 = v11 + 28;
        goto LABEL_18;
      }
      v20 = v19 - 1;
      if ( !v20 )
      {
        v21 = v11 + 60;
LABEL_18:
        p_String = (wchar_t *)(104LL * v15 + v21);
        goto LABEL_19;
      }
      v27 = v20 - 1;
      if ( !v27 )
      {
        v21 = v11 + 68;
        goto LABEL_18;
      }
      v29 = v27 - 1;
      if ( !v29 )
      {
        if ( !LangId )
          UserDefaultLCID = GetUserDefaultLCID();
        if ( !GetLocaleInfoW(UserDefaultLCID, 0x59u, &String, 80) )
        {
          v36 = UserDefaultLCID & 0x3FF | 0x400;
          if ( v36 != UserDefaultLCID )
            GetLocaleInfoW(v36, 0x59u, &String, 80);
        }
        if ( !String )
          return 0;
        if ( StringCchCatW(&String, 0x50uLL, L"-") < 0
          || StringCchCatW(&String, 0x50uLL, (STRSAFE_LPCWSTR)(104LL * v15 + v11 + 60)) < 0 )
        {
          goto LABEL_59;
        }
        _wcslwr(&String);
        goto LABEL_50;
      }
      v30 = v29 - 1;
      if ( v30 )
      {
        if ( v30 != 1 )
        {
LABEL_37:
          v28 = 1004;
          goto LABEL_33;
        }
LABEL_65:
        StringTableEntry = GetStringTableEntry(Location, &String, 80, 5);
        if ( StringTableEntry )
          goto LABEL_66;
LABEL_32:
        v28 = 87;
LABEL_33:
        RtlSetLastWin32Error(v28);
        return 0;
      }
      if ( !LangId )
        UserDefaultLCID = GetUserDefaultLCID();
      GeoLCID = GetGeoLCID((unsigned int)Location, UserDefaultLCID);
      if ( !GeoLCID )
      {
        v32 = UserDefaultLCID;
        LOWORD(v32) = UserDefaultLCID & 0x3FF | 0x400;
        if ( (_WORD)v32 == UserDefaultLCID || (GeoLCID = GetGeoLCID((unsigned int)Location, v32)) == 0 )
        {
          GeoLCID = UserDefaultLCID;
          if ( (UserDefaultLCID & 0xFC00) == 0 )
            GeoLCID = UserDefaultLCID | 0x400;
          if ( !GeoLCID )
            return 0;
        }
      }
      v33 = 16;
      v34 = GeoLCID;
      v35 = 8;
    }
    else
    {
      v37 = 104LL * v15;
      if ( *(_DWORD *)(v37 + v11 + 52) != 16 )
        return 0;
      v34 = *(_DWORD *)(v37 + v11);
      v35 = 0;
      v33 = 10;
    }
LABEL_48:
    NlsConvertIntegerToString(v34, v33, v35, &String, 0x50u);
LABEL_50:
    p_String = &String;
    goto LABEL_20;
  }
  StringTableEntry = GetStringTableEntry(Location, &String, 80, 6);
  if ( !StringTableEntry )
    goto LABEL_65;
LABEL_66:
  v24 = &String;
LABEL_21:
  v25 = StringTableEntry + 1;
  if ( !(_DWORD)v7 )
    return v25;
  if ( (int)v7 < v25 )
  {
LABEL_59:
    v28 = 122;
    goto LABEL_33;
  }
  if ( StringCchCopyNW(pszDest, v7, v24, v25 - 1) >= 0 )
    return v25;
  return v8;
}
