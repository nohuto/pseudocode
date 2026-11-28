/*
 * XREFs of EncryptDirectory @ 0x1803DC6E8
 * Callers:
 *     SHELL32_EncryptDirectory @ 0x180359F70 (SHELL32_EncryptDirectory.c)
 * Callees:
 *     ?ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z @ 0x18026942C (-ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z.c)
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z @ 0x18035FCFC (-GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z.c)
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x1803CDFC0 (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x1803CE03C (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 *     CFilePropSheetPage_Create @ 0x1803DC654 (CFilePropSheetPage_Create.c)
 */

__int64 __fastcall EncryptDirectory(unsigned __int16 *a1)
{
  CFilePropSheetPage *v2; // rdi
  CFilePropSheetPage *v3; // rcx
  CFolderContentsInfo *v4; // rbx
  CFilePropSheetPage *v6; // [rsp+38h] [rbp+10h] BYREF
  struct CFolderContentsInfo *v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  if ( (int)CFilePropSheetPage_Create(&v6) >= 0 )
  {
    v2 = v6;
    v7 = 0LL;
    if ( (int)CFilePropSheetPage::GetFolderContentsInfo(v6, &v7) >= 0 )
    {
      v4 = v7;
      *((_QWORD *)v7 + 82) = 1LL;
      *((_DWORD *)v2 + 324) = 1;
      *((_DWORD *)v2 + 325) = 1;
      *((_DWORD *)v2 + 338) = 1;
      CFilePropSheetPage::ApplyRecursiveFolderAttribs(v3, a1);
      CFolderContentsInfo::Release(v4);
    }
    CFilePropSheetPage::Release(v2);
  }
  return 0LL;
}
