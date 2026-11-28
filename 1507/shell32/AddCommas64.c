/*
 * XREFs of AddCommas64 @ 0x18001C678
 * Callers:
 *     ?_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AEAAJIIAEBUtagPROPVARIANT@@PEAU2@@Z @ 0x1800217F0 (-_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AEAAJIIAEBUtagPROPVARIANT@@PEAU2@@Z.c)
 *     AddCommasExportW @ 0x18020A930 (AddCommasExportW.c)
 *     ?_DrvPrshtSetSpaceValues@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1802977C4 (-_DrvPrshtSetSpaceValues@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ @ 0x1803287D0 (-_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x18032899C (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ @ 0x18032B5CC (-_ChangeHeader@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z @ 0x18032C4C4 (-_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z.c)
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ @ 0x18032C880 (-_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_UpdateAccessibilityCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIN@Z @ 0x180342F88 (-_UpdateAccessibilityCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIN@Z.c)
 *     ?_UpdateRemainingItemsAndSize@COperationStatusTile@@AEAAJ_K000@Z @ 0x180343978 (-_UpdateRemainingItemsAndSize@COperationStatusTile@@AEAAJ_K000@Z.c)
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z @ 0x180343E6C (-_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z.c)
 *     ?_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AEAAJN@Z @ 0x1803448B8 (-_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AEAAJN@Z.c)
 *     ?GetDescription@CConfirmationInterrupt@@UEAAJPEAPEAG@Z @ 0x1803B0EE0 (-GetDescription@CConfirmationInterrupt@@UEAAJPEAPEAG@Z.c)
 *     ?_SetupForDeleteMultiple@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1803B566C (-_SetupForDeleteMultiple@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 *     ?s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z @ 0x1803DAA04 (-s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z.c)
 *     ?_UpdateGroupUI@CListViewHost@@AEAAXHH@Z @ 0x18042259C (-_UpdateGroupUI@CListViewHost@@AEAAXHH@Z.c)
 *     ?_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeaderPart@@@Z @ 0x18044D54C (-_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeader.c)
 * Callees:
 *     ?GetNLSGrouping@@YAIXZ @ 0x18001C750 (-GetNLSGrouping@@YAIXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

unsigned __int16 *__fastcall AddCommas64(__int64 a1, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int64 cchNumber; // rsi
  NUMBERFMTW Format; // [rsp+30h] [rbp-59h] BYREF
  WCHAR LCData[12]; // [rsp+58h] [rbp-31h] BYREF
  WCHAR Value[40]; // [rsp+70h] [rbp-19h] BYREF

  Format.NumDigits = 0;
  cchNumber = a3;
  memset_0(&Format.LeadingZero, 0, 0x24uLL);
  Format.Grouping = GetNLSGrouping();
  Format.lpThousandSep = LCData;
  Format.lpDecimalSep = LCData;
  GetLocaleInfoW(0x400u, 0xFu, LCData, 5);
  StringCchPrintfW(Value, 0x28uLL, L"%I64d", a1);
  if ( !GetNumberFormatW(0x400u, 0, Value, &Format, a2, cchNumber) )
    StringCchCopyW(a2, cchNumber, Value);
  return a2;
}
