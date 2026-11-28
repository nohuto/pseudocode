/*
 * XREFs of RemoveWindowSubclass @ 0x1800475C4
 * Callers:
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x180046910 (-Destroy@CListViewHost@@UEAAJXZ.c)
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1800472E8 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x180047554 (-_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     ?v_Close@CMenuStaticToolbar@@UEAAXXZ @ 0x180047630 (-v_Close@CMenuStaticToolbar@@UEAAXXZ.c)
 *     ?s_TreeViewSubclassWndProc@CRegTreeOptions@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800485B0 (-s_TreeViewSubclassWndProc@CRegTreeOptions@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x180048620 (-s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x1800AD37C (--1CAutoComplete@@MEAA@XZ.c)
 *     ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z @ 0x18013E680 (-SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x18016A8D0 (-s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180185DA0 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180196DB0 (-WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     SHLimitInputEndSubclass @ 0x1801EFBC0 (SHLimitInputEndSubclass.c)
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180212F60 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_WizSubclassProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1802D07A0 (-_WizSubclassProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     AccessibleSubWndProc_RunDlgEditAccessible_ @ 0x18030D910 (AccessibleSubWndProc_RunDlgEditAccessible_.c)
 *     ?RunDlgAMSIScanProc@CRunDlg@@QEAA_JPEAUHWND__@@I_K_J@Z @ 0x18031541C (-RunDlgAMSIScanProc@CRunDlg@@QEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ReleaseListviewData@CSummaryPage@@AEAAXXZ @ 0x180433840 (-_ReleaseListviewData@CSummaryPage@@AEAAXXZ.c)
 *     ?_SubclassBaseWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180436B9C (-_SubclassBaseWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SubclassWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180436C90 (-_SubclassWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SubclassWndProc@CHyperlinkPropertyControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180436E34 (-_SubclassWndProc@CHyperlinkPropertyControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_subclassProc@CTextPropertyControl@@AEAA_JPEAUHWND__@@I_K_J11@Z @ 0x180436FA8 (-_subclassProc@CTextPropertyControl@@AEAA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x18043C05C (-_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z.c)
 *     ?s_SubclassProc@CCalendarControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1804424A0 (-s_SubclassProc@CCalendarControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_DlgProc@CScopeDialog@@AEAAHI_K_J@Z @ 0x180451264 (-_DlgProc@CScopeDialog@@AEAAHI_K_J@Z.c)
 *     ?_UnregisterToolbar@CSFToolbar@@IEAAXXZ @ 0x180575750 (-_UnregisterToolbar@CSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1801AC3C8 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __stdcall RemoveWindowSubclass(HWND hWnd, SUBCLASSPROC pfnSubclass, UINT_PTR uIdSubclass)
{
  __int64 (__fastcall *v3)(HWND, SUBCLASSPROC, UINT_PTR); // rax

  v3 = (__int64 (__fastcall *)(HWND, SUBCLASSPROC, UINT_PTR))qword_1807242F0;
  if ( qword_1807242F0 == -1 )
  {
    GetProcFromComCtl32(&qword_1807242F0, 412LL);
    v3 = (__int64 (__fastcall *)(HWND, SUBCLASSPROC, UINT_PTR))qword_1807242F0;
  }
  if ( v3 )
    LODWORD(v3) = v3(hWnd, pfnSubclass, uIdSubclass);
  return (int)v3;
}
