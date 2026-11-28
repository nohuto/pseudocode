/*
 * XREFs of EncryptDirectory @ 0x1803293B4
 * Callers:
 *     SHELL32_EncryptDirectory @ 0x18028E310 (SHELL32_EncryptDirectory.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x18041A3DC (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z @ 0x180295AEC (-GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z.c)
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x18031B1AC (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x18031B248 (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 *     CFilePropSheetPage_Create @ 0x1803292FC (CFilePropSheetPage_Create.c)
 *     ?ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z @ 0x180434B1C (-ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z.c)
 */

__int64 __fastcall EncryptDirectory(unsigned __int16 *a1)
{
  CFilePropSheetPage *v2; // rdi
  CFilePropSheetPage *v3; // rcx
  CFolderContentsInfo *v4; // rbx
  CFilePropSheetPage *v6; // [rsp+38h] [rbp+10h] BYREF
  struct CFolderContentsInfo *v7; // [rsp+40h] [rbp+18h] BYREF

  if ( (int)CFilePropSheetPage_Create(&v6) >= 0 )
  {
    v2 = v6;
    if ( (int)CFilePropSheetPage::GetFolderContentsInfo(v6, &v7) >= 0 )
    {
      v4 = v7;
      *((_QWORD *)v7 + 146) = 1LL;
      *((_DWORD *)v2 + 454) = 1;
      *((_DWORD *)v2 + 455) = 1;
      *((_DWORD *)v2 + 468) = 1;
      CFilePropSheetPage::ApplyRecursiveFolderAttribs(v3, a1);
      CFolderContentsInfo::Release(v4);
    }
    CFilePropSheetPage::Release(v2);
  }
  return 0LL;
}
