/*
 * XREFs of ?_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ @ 0x18031CA30
 * Callers:
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180327A40 (-_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180328354 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ReplaceDlgIcon @ 0x1804E9E08 (ReplaceDlgIcon.c)
 */

void __fastcall CFilePropSheetPage::_FreeDlgDependentInfo(CFilePropSheetPage *this)
{
  __int64 v2; // rax

  ReplaceDlgIcon(*((_QWORD *)this + 2), 13057LL, 0LL);
  v2 = *((_QWORD *)this + 226);
  if ( v2 && !*(_DWORD *)(v2 + 1168) && !*((_DWORD *)this + 455) )
    ReplaceDlgIcon(*((_QWORD *)this + 2), 13108LL, 0LL);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 310);
}
