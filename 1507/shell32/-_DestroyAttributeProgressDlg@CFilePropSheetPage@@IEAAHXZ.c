/*
 * XREFs of ?_DestroyAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ @ 0x18043538C
 * Callers:
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z @ 0x1802A4150 (-ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1803102AC (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x180310454 (-ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFilePropSheetPage::_DestroyAttributeProgressDlg(CFilePropSheetPage *this)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *((_QWORD *)this + 71);
  if ( !v1 )
    return 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 32LL))(v1);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 71) + 16LL))(*((_QWORD *)this + 71));
  *((_QWORD *)this + 71) = 0LL;
  result = 1LL;
  *((_QWORD *)this + 72) = 0LL;
  *((_DWORD *)this + 612) = 0;
  return result;
}
