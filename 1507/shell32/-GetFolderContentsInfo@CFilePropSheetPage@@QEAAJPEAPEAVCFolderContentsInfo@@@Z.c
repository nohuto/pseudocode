/*
 * XREFs of ?GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z @ 0x180295AEC
 * Callers:
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180296E44 (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x1802A4CE0 (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 *     ?_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1802A4F30 (-_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?FilePrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x1803108B0 (-FilePrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z.c)
 *     EncryptDirectory @ 0x1803293B4 (EncryptDirectory.c)
 *     FileSystem_AddPages @ 0x180329480 (FileSystem_AddPages.c)
 *     ?FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z @ 0x180434BA0 (-FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePropSheetPage::GetFolderContentsInfo(CFilePropSheetPage *this, struct CFolderContentsInfo **a2)
{
  __int64 result; // rax
  __int64 v3; // r8

  *a2 = 0LL;
  result = 2147500037LL;
  v3 = *((_QWORD *)this + 226);
  if ( v3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 1160));
    *a2 = (struct CFolderContentsInfo *)*((_QWORD *)this + 226);
    return 0LL;
  }
  return result;
}
