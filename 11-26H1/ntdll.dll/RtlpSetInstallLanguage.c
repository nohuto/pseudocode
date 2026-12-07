/*
 * XREFs of RtlpSetInstallLanguage
 * Callers:
 *     RtlpSetPreferredUILanguages
 * Callees:
 *     __security_check_cookie
 *     LdrpOpenKey
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtDeleteKey
 *     NtFlushInstallUILanguage
 *     NtIsUILanguageComitted
 *     OpenGlobalizationUserSettingsKey
 *     RtlCultureNameToLCID
 *     RtlInitUnicodeString
 *     RtlLCIDToCultureName
 *     RtlpCreateProcessRegistryInfo
 *     RtlpGetCompleteLanguageFallback
 *     RtlpGetDefaultLanguageBaseOrParent
 *     RtlpGetInstalledLanguageType
 *     RtlpSetPreferredUILanguages
 *     RtlStringCchCopyW
 *     RtlUnicodeStringToLcid
 *     ZwDeleteValueKey
 */

__int64 __fastcall RtlpSetInstallLanguage(char a1, const WCHAR *a2)
{
  WCHAR *v2; // rdi
  int InstalledLanguageType; // ebx
  char v4; // r15
  char v5; // r12
  _BYTE *v6; // r14
  __int64 v7; // rdx
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  LCID Lcid; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING ValueName; // [rsp+50h] [rbp-B0h] BYREF
  int v12; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v13; // [rsp+68h] [rbp-98h] BYREF
  int v14; // [rsp+70h] [rbp-90h] BYREF
  __int16 *v15; // [rsp+78h] [rbp-88h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-80h] BYREF
  _UNICODE_STRING String; // [rsp+88h] [rbp-78h] BYREF
  _BYTE *v18; // [rsp+98h] [rbp-68h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR SourceString[88]; // [rsp+B0h] [rbp-50h] BYREF
  _WORD v21[88]; // [rsp+160h] [rbp+60h] BYREF
  wchar_t v22[176]; // [rsp+210h] [rbp+110h] BYREF
  wchar_t v23[264]; // [rsp+370h] [rbp+270h] BYREF

  KeyHandle = 0LL;
  Handle = 0LL;
  Lcid = 0;
  v2 = (WCHAR *)a2;
  v12 = 0;
  v14 = 0;
  v13 = 0LL;
  v15 = 0LL;
  v18 = 0LL;
  String = 0LL;
  DestinationString = 0LL;
  ValueName = 0LL;
  if ( !a2 )
  {
    return (unsigned int)-1073741811;
  }
  if ( (a1 & 4) != 0 )
  {
    RtlInitUnicodeString(&DestinationString, a2);
    InstalledLanguageType = RtlUnicodeStringToLcid(&DestinationString, &Lcid);
    if ( InstalledLanguageType < 0 )
    {
      return (unsigned int)InstalledLanguageType;
    }
    String.Buffer = SourceString;
    String.MaximumLength = 172;
    if ( !RtlLCIDToCultureName(Lcid, &String) )
    {
      return (unsigned int)-1073741811;
    }
    v2 = SourceString;
  }
  else
  {
    if ( (a1 & 8) == 0 )
    {
      return (unsigned int)-1073741811;
    }
    RtlInitUnicodeString(&String, a2);
    if ( !RtlCultureNameToLCID(&String, &Lcid) )
    {
      return (unsigned int)-1073741811;
    }
  }
  InstalledLanguageType = RtlpCreateProcessRegistryInfo(&v13);
  if ( InstalledLanguageType < 0 )
  {
    return (unsigned int)InstalledLanguageType;
  }
  if ( !v13 )
  {
    return (unsigned int)-1073741823;
  }
  InstalledLanguageType = RtlpGetInstalledLanguageType(v13, v2, &v14, &v15);
  if ( InstalledLanguageType < 0 )
  {
    return (unsigned int)InstalledLanguageType;
  }
  v4 = 0;
  v5 = 0;
  if ( v14 != 1 )
  {
    if ( v14 == 2 )
    {
      v4 = 1;
      InstalledLanguageType = RtlpGetCompleteLanguageFallback(v13, v15, 0LL, v23, 0x102u);
      if ( InstalledLanguageType < 0 )
      {
        return (unsigned int)InstalledLanguageType;
      }
      goto LABEL_23;
    }
    if ( v14 == 4 )
    {
      memset_thunk_772440563353939046(v21, 0, 0xACuLL);
      RtlStringCchCopyW(v21, 0x55uLL, v2);
      memset_thunk_772440563353939046(SourceString, 0, 0xACuLL);
      InstalledLanguageType = RtlpGetDefaultLanguageBaseOrParent(v13, (__int64)v15, &v18, SourceString, 0x55u, 0LL, 0LL);
      if ( InstalledLanguageType < 0 )
      {
        return (unsigned int)InstalledLanguageType;
      }
      v6 = v18;
      if ( !v18 )
      {
        return (unsigned int)-1073741637;
      }
      InstalledLanguageType = RtlpGetCompleteLanguageFallback(v13, v15, v21, v22, 0xACu);
      if ( InstalledLanguageType < 0 )
      {
        return (unsigned int)InstalledLanguageType;
      }
      v2 = SourceString;
      v5 = 1;
      if ( (*v6 & 2) != 0 )
      {
        InstalledLanguageType = RtlpGetCompleteLanguageFallback(v13, v6, 0LL, v23, 0x102u);
        if ( InstalledLanguageType < 0 )
        {
          return (unsigned int)InstalledLanguageType;
        }
        v4 = 1;
      }
      goto LABEL_23;
    }
    return (unsigned int)-1073741811;
  }
LABEL_23:
  RtlInitUnicodeString(&String, v2);
  if ( !RtlCultureNameToLCID(&String, &Lcid) )
  {
    return (unsigned int)-1073741811;
  }
  InstalledLanguageType = NtFlushInstallUILanguage(Lcid, 0);
  if ( InstalledLanguageType >= 0 )
  {
    if ( v4 )
    {
      RtlpSetPreferredUILanguages(0x408u, (char *)v23, &v12);
    }
    else
    {
      RtlInitUnicodeString(&ValueName, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\NLS\\Language");
      if ( LdrpOpenKey(&ValueName, 0LL, 0xF003Fu, &KeyHandle) >= 0 )
      {
        RtlInitUnicodeString(&ValueName, L"InstallLanguageFallback");
        ZwDeleteValueKey(KeyHandle, &ValueName);
        NtClose(KeyHandle);
      }
    }
    if ( v5 )
    {
      RtlpSetPreferredUILanguages(0x8008u, (char *)v21, &v12);
      RtlpSetPreferredUILanguages(0x9008u, (char *)v22, &v12);
    }
    else
    {
      RtlInitUnicodeString(&ValueName, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MUI\\Settings");
      if ( LdrpOpenKey(&ValueName, 0LL, 0xF003Fu, &KeyHandle) >= 0 )
      {
        RtlInitUnicodeString(&ValueName, L"PreferredUILanguages");
        ZwDeleteValueKey(KeyHandle, &ValueName);
        NtClose(KeyHandle);
        RtlInitUnicodeString(
          &ValueName,
          L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MUI\\Settings\\LanguageConfiguration");
        if ( LdrpOpenKey(&ValueName, 0LL, 0xF003Fu, &KeyHandle) >= 0 )
        {
          NtDeleteKey(KeyHandle);
          NtClose(KeyHandle);
        }
        if ( OpenGlobalizationUserSettingsKey(0x2000000u, v7, &KeyHandle) >= 0 )
        {
          RtlInitUnicodeString(&ValueName, L"Control Panel\\Desktop\\MuiCached");
          if ( LdrpOpenKey(&ValueName, KeyHandle, 0xF003Fu, &Handle) >= 0 )
          {
            RtlInitUnicodeString(&ValueName, L"MachinePreferredUILanguages");
            ZwDeleteValueKey(Handle, &ValueName);
            RtlInitUnicodeString(&ValueName, L"MachineLanguageConfiguration");
            ZwDeleteValueKey(Handle, &ValueName);
            NtClose(Handle);
          }
          NtClose(KeyHandle);
        }
      }
    }
  }
  else if ( NtIsUILanguageComitted() )
  {
    return (unsigned int)-1073741790;
  }
  return (unsigned int)InstalledLanguageType;
}
