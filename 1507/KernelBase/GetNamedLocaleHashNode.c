/*
 * XREFs of GetNamedLocaleHashNode @ 0x18001ED80
 * Callers:
 *     GetDurationFormatEx @ 0x180003530 (GetDurationFormatEx.c)
 *     MakeSortHashNode @ 0x18000A08C (MakeSortHashNode.c)
 *     GetCalendarInfoEx @ 0x18000D100 (GetCalendarInfoEx.c)
 *     IsValidLocale @ 0x18000E430 (IsValidLocale.c)
 *     MakeNamedLocaleHashNode @ 0x18000E660 (MakeNamedLocaleHashNode.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18000F2F4 (MakeLocHashNodeFromSystemLocale.c)
 *     IsValidLocaleName @ 0x180010DB0 (IsValidLocaleName.c)
 *     Internal_EnumSystemLocales @ 0x180010FD0 (Internal_EnumSystemLocales.c)
 *     FindNLSString @ 0x1800191D0 (FindNLSString.c)
 *     CheckSpecialLocales @ 0x1800194E8 (CheckSpecialLocales.c)
 *     CompareStringA @ 0x180019690 (CompareStringA.c)
 *     CompareStringW @ 0x18001A5B0 (CompareStringW.c)
 *     LCMapStringW @ 0x18001A820 (LCMapStringW.c)
 *     NlsValidateLocale @ 0x18001B570 (NlsValidateLocale.c)
 *     GetLocaleInfoW @ 0x18001B8E0 (GetLocaleInfoW.c)
 *     sub_18001EBC0 @ 0x18001EBC0 (sub_18001EBC0.c)
 *     GetLocaleInfoEx @ 0x1800229D0 (GetLocaleInfoEx.c)
 *     MakeConstructedLocaleFromHashNode @ 0x18002C1B4 (MakeConstructedLocaleFromHashNode.c)
 *     GetStringTypeExW @ 0x18004FC00 (GetStringTypeExW.c)
 *     SetThreadLocale @ 0x180051C80 (SetThreadLocale.c)
 *     EnumDateFormatsExEx @ 0x180056590 (EnumDateFormatsExEx.c)
 *     EnumTimeFormatsEx @ 0x180056740 (EnumTimeFormatsEx.c)
 *     LocaleNameToLCID @ 0x180056CC0 (LocaleNameToLCID.c)
 *     GetNumberFormatEx @ 0x180056D30 (GetNumberFormatEx.c)
 *     EnumCalendarInfoExEx @ 0x18005CC40 (EnumCalendarInfoExEx.c)
 *     GetDateFormatEx @ 0x18005E090 (GetDateFormatEx.c)
 *     GetTimeFormatEx @ 0x180064AC0 (GetTimeFormatEx.c)
 *     GetNLSVersionEx @ 0x180065E00 (GetNLSVersionEx.c)
 *     GetConstructedLanguageName @ 0x18009D9C8 (GetConstructedLanguageName.c)
 *     GetEraNameCountedString @ 0x18009DCD0 (GetEraNameCountedString.c)
 *     NlsClearUserOverrides @ 0x18009E2C0 (NlsClearUserOverrides.c)
 *     GetCurrencyFormatEx @ 0x1800A4DE0 (GetCurrencyFormatEx.c)
 *     NlsSetUserLocale @ 0x1800A6928 (NlsSetUserLocale.c)
 *     IsValidNLSVersion @ 0x1800A7FA0 (IsValidNLSVersion.c)
 * Callees:
 *     MakeNamedLocaleHashNode @ 0x18000E660 (MakeNamedLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x1800117C4 (FindNamedLocaleHashNode.c)
 *     NlsCompareInvariantNoCase @ 0x180011844 (NlsCompareInvariantNoCase.c)
 *     GetCurrentNlsCache @ 0x180018D00 (GetCurrentNlsCache.c)
 *     GetSystemLocaleHashNode @ 0x18001B4FC (GetSystemLocaleHashNode.c)
 */

_QWORD *__fastcall GetNamedLocaleHashNode(unsigned __int16 *pszSrc, __int16 a2)
{
  unsigned __int16 *v4; // rdx
  __int16 v5; // r9
  int v6; // r8d
  __int16 v7; // cx
  _QWORD *SystemLocaleHashNode; // rbx
  unsigned __int16 *v9; // r10
  int v10; // r9d
  unsigned __int16 *v11; // r8
  unsigned __int16 v12; // ax
  unsigned __int16 v13; // dx

  if ( pszSrc )
  {
    if ( !*pszSrc )
      return (_QWORD *)gpInvLocHashN;
    v4 = pszSrc;
    v5 = 12;
    v6 = 10;
    do
    {
      if ( !v6 )
        break;
      v7 = *v4++ & 0xDF;
      --v6;
      v5 = (2 * v5) ^ v7;
    }
    while ( *v4 );
    SystemLocaleHashNode = (_QWORD *)*((_QWORD *)qword_1801B8410 + (((_BYTE)v5 + HIBYTE(v5)) & 0x7F));
    if ( SystemLocaleHashNode )
    {
      while ( 2 )
      {
        v9 = (unsigned __int16 *)SystemLocaleHashNode[3];
        v10 = 85;
        v11 = pszSrc;
        do
        {
          v12 = *v11;
          if ( !*v11 )
            break;
          v13 = *v9;
          if ( !*v9 )
            break;
          if ( (unsigned __int16)(v12 - 65) <= 0x19u )
            v12 |= 0x20u;
          if ( (unsigned __int16)(v13 - 65) <= 0x19u )
            v13 |= 0x20u;
          if ( v12 != v13 )
            goto LABEL_20;
          --v10;
          ++v11;
          ++v9;
        }
        while ( v10 > 0 );
        if ( !*v11 && !*v9 )
          goto LABEL_18;
LABEL_20:
        SystemLocaleHashNode = (_QWORD *)SystemLocaleHashNode[11];
        if ( SystemLocaleHashNode )
          continue;
        break;
      }
    }
    if ( !(unsigned int)NlsCompareInvariantNoCase(pszSrc, L"!x-sys-default-locale", 85) )
      SystemLocaleHashNode = (_QWORD *)GetSystemLocaleHashNode();
  }
  else
  {
    SystemLocaleHashNode = GetCurrentNlsCache()[2];
  }
LABEL_18:
  if ( !SystemLocaleHashNode )
  {
    if ( !a2 )
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    SystemLocaleHashNode = (_QWORD *)FindNamedLocaleHashNode((__int64)pszSrc);
    if ( !SystemLocaleHashNode )
      SystemLocaleHashNode = (_QWORD *)MakeNamedLocaleHashNode(pszSrc, 0);
    if ( !a2 )
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  return SystemLocaleHashNode;
}
