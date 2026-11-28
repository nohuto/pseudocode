/*
 * XREFs of OpenRegKeyForUser @ 0x18001F520
 * Callers:
 *     _RefreshCacheForUser @ 0x180008784 (_RefreshCacheForUser.c)
 *     _OpenMuiStringCache @ 0x180009EA0 (_OpenMuiStringCache.c)
 *     OpenSortingKey @ 0x18000B8B8 (OpenSortingKey.c)
 *     OpenLocaleKey @ 0x18000DC74 (OpenLocaleKey.c)
 *     OpenAltSortsKey @ 0x18000DCD8 (OpenAltSortsKey.c)
 *     OpenLangGroupsKey @ 0x18000DD3C (OpenLangGroupsKey.c)
 *     ValidateLocaleRegistryKey @ 0x18000E7F8 (ValidateLocaleRegistryKey.c)
 *     sub_18001EBC0 @ 0x18001EBC0 (sub_18001EBC0.c)
 *     OpenCodePageKey @ 0x18002A950 (OpenCodePageKey.c)
 *     sub_18005260C @ 0x18005260C (sub_18005260C.c)
 *     GetUserGeoID @ 0x1800641A0 (GetUserGeoID.c)
 *     OpenRegistryInternationalKey @ 0x180067494 (OpenRegistryInternationalKey.c)
 *     CreateTransientLocales @ 0x180068D44 (CreateTransientLocales.c)
 *     GetTwoDigitYearInfo @ 0x180069860 (GetTwoDigitYearInfo.c)
 *     OpenRegKey @ 0x18006F380 (OpenRegKey.c)
 *     OpenExtendedLocaleKey @ 0x1800704CC (OpenExtendedLocaleKey.c)
 *     OpenCustomLocaleKey @ 0x180070528 (OpenCustomLocaleKey.c)
 *     CheckGroupPolicyEnabled @ 0x18009D0E0 (CheckGroupPolicyEnabled.c)
 *     CheckRestrictedLocaleList @ 0x18009D61C (CheckRestrictedLocaleList.c)
 *     SetTwoDigitYearInfo @ 0x18009FC34 (SetTwoDigitYearInfo.c)
 *     SetUserGeoID @ 0x1800A7B60 (SetUserGeoID.c)
 * Callees:
 *     StringCchCopyW @ 0x180013EE0 (StringCchCopyW.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180020490 (OpenGlobalizationUserSettingsKey.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180066B90 (CloseGlobalizationUserSettingsKey.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     WriteRegistryFailureEvent @ 0x1800A65C8 (WriteRegistryFailureEvent.c)
 */

__int64 __fastcall OpenRegKeyForUser(PHANDLE KeyHandle, STRSAFE_LPCWSTR pszSrc, __int64 a3, ACCESS_MASK a4, char a5)
{
  __int64 result; // rax
  __int64 v9; // rcx
  WCHAR *v10; // rax
  int v11; // r8d
  WCHAR *v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rdi
  WCHAR v16; // cx
  NTSTATUS v17; // ebx
  __int64 v18; // rdx
  ULONG Disposition; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t SourceString[512]; // [rsp+90h] [rbp-70h] BYREF

  Handle = 0LL;
  if ( pszSrc )
  {
    Handle = 0LL;
    if ( StringCchCopyW(SourceString, 0x200uLL, pszSrc) < 0 )
      return 3221225473LL;
  }
  else
  {
    result = OpenGlobalizationUserSettingsKey(0x2000000u, &Handle);
    if ( (int)result < 0 )
      return result;
    SourceString[0] = 0;
  }
  if ( a3 )
  {
    v9 = 512LL;
    v10 = SourceString;
    while ( *v10 )
    {
      ++v10;
      if ( !--v9 )
        goto LABEL_30;
    }
    v11 = 0;
    v12 = &SourceString[512 - v9];
    v13 = v9;
    v14 = 2147483646LL;
    v15 = a3 - (_QWORD)v12;
    while ( v14 )
    {
      v16 = *(WCHAR *)((char *)v12 + v15);
      if ( !v16 )
        break;
      *v12 = v16;
      --v14;
      ++v12;
      if ( !--v13 )
      {
        --v12;
        v11 = -2147024774;
        break;
      }
    }
    *v12 = 0;
    if ( v11 < 0 )
    {
LABEL_30:
      if ( Handle )
        CloseGlobalizationUserSettingsKey();
      return 3221225473LL;
    }
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = Handle;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  Disposition = 0;
  v17 = NtOpenKey(KeyHandle, a4, &ObjectAttributes);
  if ( v17 < 0 && (a5 & 2) != 0 )
    v17 = NtCreateKey(KeyHandle, a4, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  if ( (char *)Handle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    ZwClose(Handle);
  if ( v17 >= 0 )
  {
    if ( Disposition != 1 || (a5 & 1) == 0 )
      return (unsigned int)v17;
    v18 = 1073741833LL;
    goto LABEL_33;
  }
  *KeyHandle = 0LL;
  if ( (a5 & 1) != 0 )
  {
    v18 = (unsigned int)v17;
LABEL_33:
    WriteRegistryFailureEvent(SourceString, v18);
  }
  return (unsigned int)v17;
}
