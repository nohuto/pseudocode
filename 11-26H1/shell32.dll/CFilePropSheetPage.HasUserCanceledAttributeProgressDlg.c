/*
 * XREFs of ?HasUserCanceledAttributeProgressDlg@CFilePropSheetPage@@QEAAHXZ
 * Callers:
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ
 *     ?FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFilePropSheetPage::HasUserCanceledAttributeProgressDlg(CFilePropSheetPage *this)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 6);
  result = 0LL;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 56LL))(v1);
  }
  return result;
}
