/*
 * XREFs of ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ
 * Callers:
 *     ?EncryptThreadProc@CEncryptionContextMenu@@CAKPEAX@Z
 * Callees:
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ
 *     ?Release@CFolderContentsInfo@@QEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 *     SHFusionDialogBoxParam
 */

__int64 __fastcall CEncryptionContextMenu::_Encrypt(CEncryptionContextMenu *this, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  unsigned int inited; // eax
  __int64 v6; // rax
  CFilePropSheetPage *v7; // rcx
  CFolderContentsInfo *Ptr; // rsi
  CEncryptFilePropSheetPage *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+30h] [rbp-48h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &ShellTask_Encrypt_EncryptThread_Start, a3, 1u, &v13);
  }
  if ( (unsigned int)CFilePropSheetPage::InitCommonPrsht(*((CFilePropSheetPage **)this + 10)) )
  {
    v4 = 0;
    goto LABEL_24;
  }
  if ( *((_DWORD *)this + 14) == 1 )
  {
    inited = CEncryptFilePropSheetPage::InitSinglePrshtNoDlg(*((CEncryptFilePropSheetPage **)this + 10));
  }
  else
  {
    v4 = 1;
    if ( *((_DWORD *)this + 14) <= 1u )
    {
      goto LABEL_10;
    }
    inited = CEncryptFilePropSheetPage::InitMultiplePrshtNoDlg(*((CEncryptFilePropSheetPage **)this + 10));
  }
  v4 = inited;
LABEL_10:
  if ( v4 )
  {
    v6 = *((_QWORD *)this + 10);
    if ( *((_DWORD *)this + 18) )
    {
      *(_DWORD *)(v6 + 1348) = 0;
      *(_DWORD *)(*((_QWORD *)this + 10) + 1352LL) = 1;
    }
    else
    {
      *(_DWORD *)(v6 + 1352) = 0;
    }
    if ( !*(_DWORD *)(*((_QWORD *)this + 10) + 1300LL)
      || *((_DWORD *)this + 14) <= 1u && PathIsDirectoryEmptyW((LPCWSTR)this + 52)
      || (v4 = SHFusionDialogBoxParam(
                 g_hinst,
                 (LPCWSTR)0x420,
                 *((HWND *)this + 8),
                 (DLGPROC)CFilePropSheetPage::s_RecursivePromptDlgProc,
                 *((_QWORD *)this + 10))) != 0 )
    {
      v7 = (CFilePropSheetPage *)*((_QWORD *)this + 10);
      v13.Ptr = 0LL;
      if ( (int)CFilePropSheetPage::GetFolderContentsInfo(v7, (struct CFolderContentsInfo **)&v13) >= 0 )
      {
        Ptr = (CFolderContentsInfo *)v13.Ptr;
        if ( *(_DWORD *)(v13.Ptr + 656)
          || (v9 = (CEncryptFilePropSheetPage *)*((_QWORD *)this + 10), *((_DWORD *)v9 + 324)) )
        {
          CFilePropSheetPage::ApplyMultipleFileAttributes(*((CFilePropSheetPage **)this + 10));
        }
        else
        {
          CEncryptFilePropSheetPage::ApplySingleFileAttributesNoDlg(v9, *((_QWORD *)this + 8));
        }
        CFolderContentsInfo::Release(Ptr);
      }
    }
  }
LABEL_24:
  (*(void (__fastcall **)(CEncryptionContextMenu *))(*(_QWORD *)this + 16LL))(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v10, &ShellTask_Encrypt_EncryptThread_Stop, v11, 1u, &v13);
  }
  return v4;
}
