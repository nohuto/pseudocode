/*
 * XREFs of ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x18031B248
 * Callers:
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180296E44 (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x1802A4CE0 (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 *     ?_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1802A4F30 (-_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ??1CFilePropSheetPage@@MEAA@XZ @ 0x180310104 (--1CFilePropSheetPage@@MEAA@XZ.c)
 *     ?FilePrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x1803108B0 (-FilePrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z.c)
 *     ?s_SizeThreadProc@CFolderContentsInfo@@SAKPEAX@Z @ 0x1803291E0 (-s_SizeThreadProc@CFolderContentsInfo@@SAKPEAX@Z.c)
 *     EncryptDirectory @ 0x1803293B4 (EncryptDirectory.c)
 *     FileSystem_AddPages @ 0x180329480 (FileSystem_AddPages.c)
 *     ?FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z @ 0x180434BA0 (-FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z.c)
 *     ??_ECFolderSizeTreeWalkerCB@@UEAAPEAXI@Z @ 0x180447AF0 (--_ECFolderSizeTreeWalkerCB@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CFolderContentsInfo::Release(CFolderContentsInfo *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 290);
  if ( !v2 && this )
  {
    GlobalFree(*((HGLOBAL *)this + 144));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
