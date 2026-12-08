/*
 * XREFs of ?_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z
 *     ?Release@CFolderContentsInfo@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DataObj_CopyHIDA
 */

__int64 __fastcall CEncryptionContextMenu::_OnInvokeCommand(
        CEncryptionContextMenu *this,
        unsigned int a2,
        struct _CMINVOKECOMMANDINFO *a3)
{
  int FolderContentsInfo; // edi
  CFilePropSheetPage *v5; // rcx
  CFolderContentsInfo *v6; // rsi
  struct CFolderContentsInfo *v8; // [rsp+30h] [rbp+8h] BYREF

  FolderContentsInfo = -2147467259;
  if ( *((_BYTE *)this + 89) )
  {
    if ( a2 <= 1 )
    {
      *((_DWORD *)this + 18) = a2 == 0;
    }
    *((_QWORD *)this + 8) = a3->hwnd;
    v5 = (CFilePropSheetPage *)*((_QWORD *)this + 10);
    v8 = 0LL;
    FolderContentsInfo = CFilePropSheetPage::GetFolderContentsInfo(v5, &v8);
    if ( FolderContentsInfo >= 0 )
    {
      v6 = v8;
      FolderContentsInfo = DataObj_CopyHIDA(*((struct IDataObject **)this + 12), (_QWORD *)v8 + 80);
      if ( FolderContentsInfo >= 0 )
      {
        (*(void (__fastcall **)(CEncryptionContextMenu *))(*(_QWORD *)this + 8LL))(this);
        if ( SHCreateThread((LPTHREAD_START_ROUTINE)CEncryptionContextMenu::EncryptThreadProc, this, 0x18u, 0LL) )
        {
          FolderContentsInfo = 0;
        }
        else
        {
          (*(void (__fastcall **)(CEncryptionContextMenu *))(*(_QWORD *)this + 16LL))(this);
        }
      }
      CFolderContentsInfo::Release(v6);
    }
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 12);
  return (unsigned int)FolderContentsInfo;
}
