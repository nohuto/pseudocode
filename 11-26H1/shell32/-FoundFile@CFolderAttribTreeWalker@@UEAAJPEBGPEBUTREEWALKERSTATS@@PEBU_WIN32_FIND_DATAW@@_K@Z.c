/*
 * XREFs of ?FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z @ 0x1804A78E0
 * Callers:
 *     ?EnterFolder@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@@Z @ 0x1804A78C0 (-EnterFolder@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x1801C5E10 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 *     ?HasUserCanceledAttributeProgressDlg@CFilePropSheetPage@@QEAAHXZ @ 0x1801F3340 (-HasUserCanceledAttributeProgressDlg@CFilePropSheetPage@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z @ 0x18035FCFC (-GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z.c)
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x1803CE03C (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 */

__int64 __fastcall CFolderAttribTreeWalker::FoundFile(
        CFolderAttribTreeWalker *this,
        const unsigned __int16 *a2,
        const struct TREEWALKERSTATS *a3,
        const struct _WIN32_FIND_DATAW *a4,
        unsigned __int64 a5)
{
  CFilePropSheetPage *v6; // rcx
  IUnknown *v10; // rcx
  CFilePropSheetPage *v11; // rcx
  int FolderContentsInfo; // edi
  CFolderContentsInfo *v13; // rcx
  struct CFolderContentsInfo *v14; // [rsp+20h] [rbp-28h] BYREF
  HWND phwnd; // [rsp+28h] [rbp-20h] BYREF
  int v16; // [rsp+30h] [rbp-18h] BYREF

  phwnd = 0LL;
  v6 = (CFilePropSheetPage *)*((_QWORD *)this + 2);
  v16 = 0;
  if ( (unsigned int)CFilePropSheetPage::HasUserCanceledAttributeProgressDlg(v6) )
    return 2147500037LL;
  v10 = *(IUnknown **)(*((_QWORD *)this + 2) + 48LL);
  if ( v10 )
    IUnknown_GetWindow(v10, &phwnd);
  if ( !phwnd )
    phwnd = GetParent(*(HWND *)(*((_QWORD *)this + 2) + 16LL));
  v11 = (CFilePropSheetPage *)*((_QWORD *)this + 2);
  if ( (a4->dwFileAttributes & 0x10) != 0 )
  {
    FolderContentsInfo = 0;
    *((_DWORD *)v11 + 24) = 0;
    *(_DWORD *)(*((_QWORD *)this + 2) + 92LL) = 0;
  }
  else
  {
    v14 = 0LL;
    FolderContentsInfo = CFilePropSheetPage::GetFolderContentsInfo(v11, &v14);
    if ( FolderContentsInfo >= 0 )
    {
      *(_DWORD *)(*((_QWORD *)this + 2) + 96LL) = a5;
      v13 = v14;
      *(_DWORD *)(*((_QWORD *)this + 2) + 92LL) = HIDWORD(a5);
      CFolderContentsInfo::Release(v13);
    }
  }
  if ( !CFilePropSheetPage::_ApplyFileAttributesRetainElevatedHelper(
          *((CFilePropSheetPage **)this + 2),
          a2,
          phwnd,
          &v16) )
    return (unsigned int)-2147467259;
  return (unsigned int)FolderContentsInfo;
}
