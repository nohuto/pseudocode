/*
 * XREFs of ?AddCommas64@@YAPEAG_JPEAGI@Z
 * Callers:
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ
 *     ?_DrvPrshtSetSpaceValues@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z
 *     ?_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ
 *     ?_UpdateRemainingItemsAndSize@COperationStatusTile@@AEAAJ_K000@Z
 *     ?_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z
 * Callees:
 *     ?GetNLSGrouping@@YAIXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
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
  {
    StringCchCopyW(a2, cchNumber, Value);
  }
  return a2;
}
