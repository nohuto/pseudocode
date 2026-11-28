/*
 * XREFs of ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x1800CB7EC
 * Callers:
 *     ?_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ @ 0x1800920D8 (-_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?_UpdateRemainingItemsAndSize@COperationStatusTile@@AEAAJ_K000@Z @ 0x1800C9CBC (-_UpdateRemainingItemsAndSize@COperationStatusTile@@AEAAJ_K000@Z.c)
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z @ 0x1800C9DB0 (-_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x1801EDE38 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_DrvPrshtSetSpaceValues@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180361D5C (-_DrvPrshtSetSpaceValues@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ @ 0x1803C4EAC (-_ChangeHeader@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z @ 0x1803C6500 (-_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z.c)
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ @ 0x1803C68D8 (-_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetNLSGrouping@@YAIXZ @ 0x1800CB8DC (-GetNLSGrouping@@YAIXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

unsigned __int16 *__fastcall AddCommas64(__int64 a1, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int64 cchNumber; // rsi
  NUMBERFMTW Format; // [rsp+30h] [rbp-59h] BYREF
  WCHAR LCData[12]; // [rsp+58h] [rbp-31h] BYREF
  WCHAR Value[40]; // [rsp+70h] [rbp-19h] BYREF

  cchNumber = a3;
  *(_OWORD *)&Format.NumDigits = 0LL;
  *(_QWORD *)&Format.NegativeOrder = 0LL;
  Format.Grouping = GetNLSGrouping();
  Format.lpThousandSep = LCData;
  Format.lpDecimalSep = LCData;
  GetLocaleInfoW(0x400u, 0xFu, LCData, 5);
  StringCchPrintfW(Value, 0x28uLL, L"%I64d", a1);
  if ( !GetNumberFormatW(0x400u, 0, Value, &Format, a2, cchNumber) )
    StringCchCopyW(a2, cchNumber, Value);
  return a2;
}
