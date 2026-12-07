/*
 * XREFs of ?Release@CFolderContentsInfo@@QEAAKXZ
 * Callers:
 *     ??1CFilePropSheetPage@@MEAA@XZ
 *     ??1CFolderSizeTreeWalkerCB@@UEAA@XZ
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ
 *     ?_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?FilePrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z
 *     ?FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z
 *     ?s_SizeThreadProc@CFolderContentsInfo@@SAKPEAX@Z
 *     EncryptDirectory
 *     FileSystem_AddPages
 * Callees:
 *     ??1CFolderContentsInfo@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CFolderContentsInfo::Release(CFolderContentsInfo *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 162);
  if ( !v2 && this )
  {
    CFolderContentsInfo::~CFolderContentsInfo((HGLOBAL *)this);
    operator delete(this, (const struct std::nothrow_t *)0x2A0);
  }
  return v2;
}
