/*
 * XREFs of ?_UpdateTriStateCheckboxes@CFilePropSheetPage@@AEAAXXZ @ 0x180328C74
 * Callers:
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1803102AC (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x180310454 (-ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CFilePropSheetPage::_UpdateTriStateCheckboxes(CFilePropSheetPage *this)
{
  HWND v2; // rcx

  v2 = (HWND)*((_QWORD *)this + 2);
  if ( v2 )
  {
    if ( *((_DWORD *)this + 456) == 2 && *((_DWORD *)this + 463) != 2 )
      SendDlgItemMessageW(v2, 13075, 0xF4u, 3uLL, 0LL);
    if ( *((_DWORD *)this + 457) == 2 && *((_DWORD *)this + 464) != 2 )
      SendDlgItemMessageW(*((HWND *)this + 2), 13076, 0xF4u, 3uLL, 0LL);
    if ( !*(_DWORD *)(*((_QWORD *)this + 226) + 1172LL)
      && !*((_DWORD *)this + 138)
      && *((_DWORD *)this + 458) == 2
      && *((_DWORD *)this + 465) != 2 )
    {
      SendDlgItemMessageW(*((HWND *)this + 2), 13077, 0xF4u, 3uLL, 0LL);
    }
  }
}
