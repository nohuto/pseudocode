/*
 * XREFs of ?GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z @ 0x18035FCFC
 * Callers:
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1803613BC (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?FilePrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x1803CD890 (-FilePrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z.c)
 *     EncryptDirectory @ 0x1803DC6E8 (EncryptDirectory.c)
 *     FileSystem_AddPages @ 0x1803DC7D0 (FileSystem_AddPages.c)
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x180413998 (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 *     ?_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180413C10 (-_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z @ 0x1804A78E0 (-FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePropSheetPage::GetFolderContentsInfo(CFilePropSheetPage *this, struct CFolderContentsInfo **a2)
{
  __int64 v2; // r8
  __int64 result; // rax

  v2 = *((_QWORD *)this + 161);
  result = 2147500037LL;
  *a2 = 0LL;
  if ( v2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 648));
    *a2 = (struct CFolderContentsInfo *)*((_QWORD *)this + 161);
    return 0LL;
  }
  return result;
}
