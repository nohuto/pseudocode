/*
 * XREFs of ShellConstructMessageStringW @ 0x1800912B0
 * Callers:
 *     ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z @ 0x18008FF40 (-s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@.c)
 *     ?_SetPropertyLabel@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@PEAUIPropertyDescription@@@Z @ 0x180090E6C (-_SetPropertyLabel@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@PEAUIPropertyDescription@@@.c)
 *     ?_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ @ 0x1800920D8 (-_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ.c)
 *     SHLimitInputEditChars @ 0x1801B3F10 (SHLimitInputEditChars.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x1801EDE38 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z @ 0x1802C67E0 (-_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage.c)
 *     ?_DisplayMediaErrorOnNext@CCDBurn@@AEAAXPEAUHWND__@@II@Z @ 0x1802C8910 (-_DisplayMediaErrorOnNext@CCDBurn@@AEAAXPEAUHWND__@@II@Z.c)
 *     ?_HDFullSetText@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1802CC368 (-_HDFullSetText@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_SetDiscFullError@CCDBurn@@AEAAJ_K0@Z @ 0x1802CF06C (-_SetDiscFullError@CCDBurn@@AEAAJ_K0@Z.c)
 *     ?Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1802D6910 (-Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_OnCheckDiskComplete@CCheckDiskDialog@@AEAAJHK@Z @ 0x1802D8088 (-_OnCheckDiskComplete@CCheckDiskDialog@@AEAAJHK@Z.c)
 *     ?_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z @ 0x1803854B0 (-_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_AppendHelpLink@CInsertDiscDialog@@AEAAPEAGPEBG@Z @ 0x1803CC390 (-_AppendHelpLink@CInsertDiscDialog@@AEAAPEAGPEBG@Z.c)
 *     ?_HandleChangeNotify@CInsertDiscDialog@@AEAAI_K_J@Z @ 0x1803CC4A0 (-_HandleChangeNotify@CInsertDiscDialog@@AEAAI_K_J@Z.c)
 *     ?_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z @ 0x1803CC848 (-_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_DisplayApplyError@CFilePropSheetPage@@AEAAXI@Z @ 0x1803CF118 (-_DisplayApplyError@CFilePropSheetPage@@AEAAXI@Z.c)
 *     ?_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z @ 0x1803EDD68 (-_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z.c)
 *     ?v_OnGetName@CRatingsControl@@UEAAJPEAPEAG@Z @ 0x180445F80 (-v_OnGetName@CRatingsControl@@UEAAJPEAPEAG@Z.c)
 *     ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z @ 0x18045CAD0 (-CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPO.c)
 *     ?_UpdateGroupUI@CListViewHost@@AEAAXHH@Z @ 0x180490724 (-_UpdateGroupUI@CListViewHost@@AEAAXHH@Z.c)
 *     ?v_OnGetName@CPropertyControlBase@@UEAAJPEAPEAG@Z @ 0x1804CBA50 (-v_OnGetName@CPropertyControlBase@@UEAAJPEAPEAG@Z.c)
 *     ?CreateProgressStatusStr@@YAXPEBGPEAPEAG@Z @ 0x1804CD57C (-CreateProgressStatusStr@@YAXPEBGPEAPEAG@Z.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z @ 0x18051ADCC (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z.c)
 * Callees:
 *     ConstructMessageStringW @ 0x1800912E8 (ConstructMessageStringW.c)
 */

__int64 ShellConstructMessageStringW(__int64 a1, __int64 a2, ...)
{
  va_list v3; // [rsp+20h] [rbp-18h] BYREF
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  va_copy(v3, va);
  return ConstructMessageStringW(a1, a2, &v3);
}
