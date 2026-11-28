/*
 * XREFs of SetWindowSubclass @ 0x180061678
 * Callers:
 *     ?_SubclassWindow@CNotifySubclassWndProc@@IEAAHPEAUHWND__@@I@Z @ 0x180060F1C (-_SubclassWindow@CNotifySubclassWndProc@@IEAAHPEAUHWND__@@I@Z.c)
 *     ?_SubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1800FEF74 (-_SubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ @ 0x1800FF6E8 (-_OnListViewCreate@CAutoComplete@@IEAAXXZ.c)
 *     ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z @ 0x180101954 (-_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z.c)
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x18012DAE0 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 *     ?_SetupFirstPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z @ 0x1801FE39C (-_SetupFirstPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z.c)
 *     ?SubclassEditControl@CInputLimiter@@QEAAHPEAUHWND__@@PEBUtagLIMITINPUT@@@Z @ 0x180299744 (-SubclassEditControl@CInputLimiter@@QEAAHPEAUHWND__@@PEBUtagLIMITINPUT@@@Z.c)
 *     ?InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z @ 0x1802F8A90 (-InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z.c)
 *     ?v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x1802FF2C0 (-v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_CreateActiveWindow@CHyperlinkPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x1802FF420 (-v_CreateActiveWindow@CHyperlinkPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_CreateActiveWindow@CTextPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x1802FF540 (-v_CreateActiveWindow@CTextPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180328354 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_CreateEditWindow@CMVPEditControl@@AEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x180371C00 (-_CreateEditWindow@CMVPEditControl@@AEAAJPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     ?v_CreateActiveWindow@CCalendarControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x180379030 (-v_CreateActiveWindow@CCalendarControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?_OnInitDialog@CSummaryPage@@AEAAXPEAUHWND__@@@Z @ 0x18037E1B0 (-_OnInitDialog@CSummaryPage@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x180384460 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x1803A12A4 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?Initialize@CMultiComplete@@UEAAJPEAUHWND__@@PEAUIClassFactory@@PEAUIMultiCompleteCallback@@@Z @ 0x18045ED90 (-Initialize@CMultiComplete@@UEAAJPEAUHWND__@@PEAUIClassFactory@@PEAUIMultiCompleteCallback@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180061F50 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

BOOL __stdcall SetWindowSubclass(HWND hWnd, SUBCLASSPROC pfnSubclass, UINT_PTR uIdSubclass, DWORD_PTR dwRefData)
{
  LPWSTR v4; // rbx

  v4 = qword_180713568;
  if ( qword_180713568 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32(&qword_180713568, 410LL);
    v4 = qword_180713568;
  }
  if ( v4 )
    return ((__int64 (__fastcall *)(HWND, SUBCLASSPROC, UINT_PTR, DWORD_PTR))v4)(
             hWnd,
             pfnSubclass,
             uIdSubclass,
             dwRefData);
  else
    return 0;
}
