/*
 * XREFs of ?_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ
 * Callers:
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z
 */

void __fastcall CFilePropSheetPage::_FreeDlgDependentInfo(CFilePropSheetPage *this)
{
  __int64 v2; // rax

  ReplaceDlgIcon(*((HWND *)this + 2), 13057, 0LL);
  v2 = *((_QWORD *)this + 161);
  if ( v2 && !*(_DWORD *)(v2 + 656) && !*((_DWORD *)this + 325) )
  {
    ReplaceDlgIcon(*((HWND *)this + 2), 13108, 0LL);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 181);
}
