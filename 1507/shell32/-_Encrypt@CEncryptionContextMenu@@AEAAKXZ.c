/*
 * XREFs of ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x1802A4CE0
 * Callers:
 *     ?EncryptThreadProc@CEncryptionContextMenu@@CAKPEAX@Z @ 0x1802A4230 (-EncryptThreadProc@CEncryptionContextMenu@@CAKPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHFusionDialogBoxParam @ 0x1801212D0 (SHFusionDialogBoxParam.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z @ 0x180295AEC (-GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z.c)
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z @ 0x1802A4150 (-ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z.c)
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x1802A423C (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x1802A450C (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1803102AC (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x18031097C (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x18031B248 (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 */

__int64 __fastcall CEncryptionContextMenu::_Encrypt(CEncryptionContextMenu *this)
{
  unsigned int v2; // esi
  unsigned int inited; // eax
  __int64 v4; // rax
  CFolderContentsInfo *v5; // rbx
  CEncryptFilePropSheetPage *v6; // rcx
  struct CFolderContentsInfo *v8; // [rsp+40h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_Encrypt_EncryptThread_Start);
  if ( (unsigned int)CFilePropSheetPage::InitCommonPrsht(*((CFilePropSheetPage **)this + 10)) )
  {
    v2 = 0;
    goto LABEL_25;
  }
  v2 = 1;
  if ( *((_DWORD *)this + 14) == 1 )
  {
    inited = CEncryptFilePropSheetPage::InitSinglePrshtNoDlg(*((CEncryptFilePropSheetPage **)this + 10));
  }
  else
  {
    if ( *((_DWORD *)this + 14) <= 1u )
      goto LABEL_9;
    inited = CEncryptFilePropSheetPage::InitMultiplePrshtNoDlg(*((CEncryptFilePropSheetPage **)this + 10));
  }
  v2 = inited;
LABEL_9:
  if ( v2 )
  {
    v4 = *((_QWORD *)this + 10);
    if ( *((_DWORD *)this + 18) )
    {
      *(_DWORD *)(v4 + 1868) = 0;
      *(_DWORD *)(*((_QWORD *)this + 10) + 1872LL) = 1;
    }
    else
    {
      *(_DWORD *)(v4 + 1872) = 0;
    }
    if ( *(_DWORD *)(*((_QWORD *)this + 10) + 1820LL)
      && (*((_DWORD *)this + 14) > 1u || !PathIsDirectoryEmptyW((LPCWSTR)this + 53)) )
    {
      v2 = SHFusionDialogBoxParam(
             g_hinst,
             (LPCWSTR)0x420,
             *((HWND *)this + 8),
             (DLGPROC)CFilePropSheetPage::s_RecursivePromptDlgProc,
             *((_QWORD *)this + 10));
    }
    if ( v2 && (int)CFilePropSheetPage::GetFolderContentsInfo(*((CFilePropSheetPage **)this + 10), &v8) >= 0 )
    {
      v5 = v8;
      if ( *((_DWORD *)v8 + 292) || (v6 = (CEncryptFilePropSheetPage *)*((_QWORD *)this + 10), *((_DWORD *)v6 + 454)) )
        CFilePropSheetPage::ApplyMultipleFileAttributes(*((CFilePropSheetPage **)this + 10));
      else
        CEncryptFilePropSheetPage::ApplySingleFileAttributesNoDlg(v6, *((HWND *)this + 8));
      CFolderContentsInfo::Release(v5);
    }
  }
LABEL_25:
  (*(void (__fastcall **)(CEncryptionContextMenu *))(*(_QWORD *)this + 16LL))(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_Encrypt_EncryptThread_Stop);
  return v2;
}
