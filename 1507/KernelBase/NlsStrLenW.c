/*
 * XREFs of NlsStrLenW @ 0x180017E10
 * Callers:
 *     FoldStringW @ 0x1800016E0 (FoldStringW.c)
 *     ReverseBytes @ 0x180004788 (ReverseBytes.c)
 *     GetCalendarInfoWorker @ 0x18000D178 (GetCalendarInfoWorker.c)
 *     LCIDToLocaleName @ 0x18000DAE0 (LCIDToLocaleName.c)
 *     GetThreadUILanguage @ 0x1800178E0 (GetThreadUILanguage.c)
 *     WideCharToMultiByte @ 0x180017EE0 (WideCharToMultiByte.c)
 *     LCMapStringEx @ 0x18001A980 (LCMapStringEx.c)
 *     GetLocaleInfoHelper @ 0x18001B9F0 (GetLocaleInfoHelper.c)
 *     GetSystemDefaultLocaleName @ 0x18002C890 (GetSystemDefaultLocaleName.c)
 *     GetStringTypeExW @ 0x18004FC00 (GetStringTypeExW.c)
 *     GetStringTypeW @ 0x18004FFA0 (GetStringTypeW.c)
 *     GetNumberString @ 0x180057018 (GetNumberString.c)
 *     FindStringOrdinal @ 0x180059120 (FindStringOrdinal.c)
 *     GetGeoInfoW @ 0x18005DE10 (GetGeoInfoW.c)
 *     GetDateFormatInternal @ 0x18005E184 (GetDateFormatInternal.c)
 *     GetTimeFormatInternal @ 0x180064B5C (GetTimeFormatInternal.c)
 *     MapChineseJapanese @ 0x18006BC30 (MapChineseJapanese.c)
 *     SetCalendarInfoW @ 0x18009ECF0 (SetCalendarInfoW.c)
 *     SetLocaleInfoHelper @ 0x18009EF3C (SetLocaleInfoHelper.c)
 *     NlsEnumUnicodeToAnsi @ 0x1800A0ACC (NlsEnumUnicodeToAnsi.c)
 *     IgnoreCharacters @ 0x1800A303C (IgnoreCharacters.c)
 *     DoFormatCurrency @ 0x1800A46F8 (DoFormatCurrency.c)
 *     SetUserGeoID @ 0x1800A7B60 (SetUserGeoID.c)
 *     MinSortChangeCase @ 0x1800A8180 (MinSortChangeCase.c)
 *     MinSortFindString @ 0x1800A8390 (MinSortFindString.c)
 *     MinSortGetSortKey @ 0x1800A85D0 (MinSortGetSortKey.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsStrLenW(_WORD *a1)
{
  _WORD *i; // rax

  for ( i = a1; *a1; ++a1 )
  {
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
  }
  return (unsigned int)(a1 - i);
}
