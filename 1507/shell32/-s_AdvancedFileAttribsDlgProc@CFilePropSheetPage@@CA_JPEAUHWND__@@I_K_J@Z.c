/*
 * XREFs of ?s_AdvancedFileAttribsDlgProc@CFilePropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180328E20
 * Callers:
 *     <none>
 * Callees:
 *     ?_AdvancedFileAttribsDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18031BA3C (-_AdvancedFileAttribsDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

__int64 __fastcall CFilePropSheetPage::s_AdvancedFileAttribsDlgProc(
        HWND a1,
        int a2,
        unsigned __int16 a3,
        CFilePropSheetPage *this)
{
  CFilePropSheetPage *WindowLongPtrW; // rbx
  __int64 result; // rax

  WindowLongPtrW = this;
  if ( a2 == 272 )
    SetWindowLongPtrW(a1, 16, (LONG_PTR)this);
  else
    WindowLongPtrW = (CFilePropSheetPage *)GetWindowLongPtrW(a1, 16);
  result = 0LL;
  if ( WindowLongPtrW )
    return CFilePropSheetPage::_AdvancedFileAttribsDlgProc(WindowLongPtrW, a1, a2, a3);
  return result;
}
