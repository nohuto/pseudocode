/*
 * XREFs of NlsValidateLocale @ 0x18001B570
 * Callers:
 *     InternalLcidToName @ 0x18000DB70 (InternalLcidToName.c)
 *     MultiByteToWideChar @ 0x1800144D0 (MultiByteToWideChar.c)
 *     SetThreadUILanguage @ 0x180017590 (SetThreadUILanguage.c)
 *     StrCmpNW @ 0x180017B10 (StrCmpNW.c)
 *     StrCmpNIW @ 0x180017BB0 (StrCmpNIW.c)
 *     WideCharToMultiByte @ 0x180017EE0 (WideCharToMultiByte.c)
 *     lstrcmpW @ 0x180018DD0 (lstrcmpW.c)
 *     StrCmpW @ 0x180019100 (StrCmpW.c)
 *     GetCPHashNode @ 0x18001B750 (GetCPHashNode.c)
 *     GetCPInfo @ 0x180050A00 (GetCPInfo.c)
 *     GetNumberFormatW @ 0x180056500 (GetNumberFormatW.c)
 *     VerLanguageNameW @ 0x18005B7E0 (VerLanguageNameW.c)
 *     GET_CP_HASH_NODE @ 0x18005BCC4 (GET_CP_HASH_NODE.c)
 *     GetGeoInfoW @ 0x18005DE10 (GetGeoInfoW.c)
 *     GetDateFormatW @ 0x18005E120 (GetDateFormatW.c)
 *     GetTimeFormatW @ 0x180064B10 (GetTimeFormatW.c)
 *     GetNLSVersion @ 0x180065DB0 (GetNLSVersion.c)
 *     ConvertDefaultLocale @ 0x18006D710 (ConvertDefaultLocale.c)
 *     GetCalendarInfoW @ 0x180070BD0 (GetCalendarInfoW.c)
 *     SetCalendarInfoW @ 0x18009ECF0 (SetCalendarInfoW.c)
 *     SetLocaleInfoHelper @ 0x18009EF3C (SetLocaleInfoHelper.c)
 *     SetLocaleInfoW @ 0x18009FA10 (SetLocaleInfoW.c)
 *     EnumCalendarInfoExW @ 0x1800A0160 (EnumCalendarInfoExW.c)
 *     EnumCalendarInfoW @ 0x1800A01D0 (EnumCalendarInfoW.c)
 *     EnumDateFormatsExW @ 0x1800A0240 (EnumDateFormatsExW.c)
 *     EnumDateFormatsW @ 0x1800A02A0 (EnumDateFormatsW.c)
 *     EnumTimeFormatsW @ 0x1800A0370 (EnumTimeFormatsW.c)
 *     GetCurrencyFormatW @ 0x1800A4E70 (GetCurrencyFormatW.c)
 * Callees:
 *     IsTransientLcid @ 0x18000DC44 (IsTransientLcid.c)
 *     GetLocHashNode @ 0x180017D58 (GetLocHashNode.c)
 *     GetCurrentNlsCache @ 0x180018D00 (GetCurrentNlsCache.c)
 *     GetSystemLocaleHashNode @ 0x18001B4FC (GetSystemLocaleHashNode.c)
 *     sub_18001EAC8 @ 0x18001EAC8 (sub_18001EAC8.c)
 *     sub_18001EBC0 @ 0x18001EBC0 (sub_18001EBC0.c)
 *     GetNamedLocaleHashNode @ 0x18001ED80 (GetNamedLocaleHashNode.c)
 *     sub_180021140 @ 0x180021140 (sub_180021140.c)
 *     NlsInitIsInteractiveUserProcess @ 0x18005F974 (NlsInitIsInteractiveUserProcess.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

int *__fastcall NlsValidateLocale(int *a1, int a2)
{
  LCID v2; // ebx
  HANDLE *v5; // rbx
  ULONG IsImpersonating; // ecx
  int IsInteractiveUserProcess; // eax
  int *result; // rax
  ULONG v9; // ecx
  __int64 v11; // rdx
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-D8h] BYREF
  char v13; // [rsp+30h] [rbp-C8h] BYREF

  v2 = *a1;
  if ( *a1 == 1024 )
    goto LABEL_2;
  if ( v2 > 0xC00 )
  {
    if ( v2 == 4096 )
    {
      result = (int *)gpOneCustomHashNode;
      if ( gpOneCustomHashNode )
        goto LABEL_9;
    }
    else if ( v2 != 5120 )
    {
      goto LABEL_23;
    }
    LocaleName.Buffer = (PWCH)&v13;
    LocaleName.MaximumLength = 170;
    if ( RtlLcidToLocaleName(v2, &LocaleName, 0, 0) >= 0 )
    {
      result = (int *)GetNamedLocaleHashNode(LocaleName.Buffer);
      if ( result )
        goto LABEL_9;
    }
    goto LABEL_23;
  }
  switch ( v2 )
  {
    case 0xC00u:
    case 0u:
LABEL_2:
      v5 = 0LL;
      IsImpersonating = NtCurrentTeb()->IsImpersonating;
      if ( IsImpersonating )
      {
        v9 = IsImpersonating - 1;
        if ( v9 )
        {
          if ( v9 == 1 )
            v5 = (HANDLE *)sub_18001EAC8(0LL);
        }
        else
        {
          v5 = (HANDLE *)sub_18001EAC8(1LL);
          NtCurrentTeb()->IsImpersonating = 2;
        }
      }
      else
      {
        IsInteractiveUserProcess = gInteractiveLogonUserProcess;
        if ( gInteractiveLogonUserProcess == -1 )
          IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess();
        if ( IsInteractiveUserProcess )
        {
          if ( dword_1801B83D4 != *(_DWORD *)(gpServerNlsUserInfo + 2012) )
            word_1801B83DA = 1;
          v5 = &gNlsProcessLocalCache;
          if ( word_1801B83DA )
            sub_18001EBC0(&gNlsProcessLocalCache, 1LL);
        }
        else
        {
          sub_180021140();
          v5 = &gNlsProcessLocalCache;
        }
      }
      result = (int *)v5[2];
      goto LABEL_8;
    case 0x7Fu:
      result = (int *)gpInvLocHashN;
      goto LABEL_8;
    case 0x800u:
      result = (int *)GetSystemLocaleHashNode();
      goto LABEL_8;
  }
LABEL_23:
  if ( v2 != *(_DWORD *)GetSystemLocaleHashNode() )
    goto LABEL_25;
  result = (int *)GetSystemLocaleHashNode();
LABEL_8:
  if ( result )
  {
LABEL_9:
    *a1 = *result;
    return result;
  }
LABEL_25:
  result = (int *)GetLocHashNode((unsigned int)*a1, a2);
  if ( !result )
  {
    if ( !IsTransientLcid(*a1) )
      return (int *)v11;
    result = (int *)GetCurrentNlsCache()[2];
    goto LABEL_9;
  }
  return result;
}
