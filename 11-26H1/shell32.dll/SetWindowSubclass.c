/*
 * XREFs of SetWindowSubclass
 * Callers:
 *     ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z
 *     ?_CreateEditWindow@CMVPEditControl@@AEAAJPEAUHWND__@@PEAUtagRECT@@@Z
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z
 *     ?_OnInitDialog@CSummaryPage@@AEAAXPEAUHWND__@@@Z
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ
 *     ?_SetupFirstPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_SubclassWindow@CNotifySubclassWndProc@@IEAAHPEAUHWND__@@I@Z
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z
 *     ?InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z
 *     ?SubclassEditControl@CInputLimiter@@QEAAHPEAUHWND__@@PEBUtagLIMITINPUT@@@Z
 *     ?v_CreateActiveWindow@CCalendarControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z
 *     ?v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z
 *     ?v_CreateActiveWindow@CHyperlinkPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z
 *     ?v_CreateActiveWindow@CTextPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

BOOL __stdcall SetWindowSubclass(HWND hWnd, SUBCLASSPROC pfnSubclass, UINT_PTR uIdSubclass, DWORD_PTR dwRefData)
{
  __int64 (__fastcall *v4)(HWND, SUBCLASSPROC, UINT_PTR, DWORD_PTR); // rax

  v4 = (__int64 (__fastcall *)(HWND, SUBCLASSPROC, UINT_PTR, DWORD_PTR))qword_1807242E0;
  if ( qword_1807242E0 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1807242E0, (const CHAR *)0x19A);
    v4 = (__int64 (__fastcall *)(HWND, SUBCLASSPROC, UINT_PTR, DWORD_PTR))qword_1807242E0;
  }
  if ( v4 )
  {
    LODWORD(v4) = v4(hWnd, pfnSubclass, uIdSubclass, dwRefData);
  }
  return (int)v4;
}
