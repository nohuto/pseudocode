/*
 * XREFs of CEncryptionContextMenuHandler_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CContextMenuExtensionImpl@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Init_FolderContentsInfo@CEncryptionContextMenu@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEncryptionContextMenuHandler_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  int inited; // edi
  CContextMenuExtensionImpl *v6; // rax
  CContextMenuExtensionImpl *v7; // rbx

  *a3 = 0LL;
  inited = -2147024882;
  v6 = (CContextMenuExtensionImpl *)operator new(0x270uLL);
  v7 = v6;
  if ( v6 )
  {
    CContextMenuExtensionImpl::CContextMenuExtensionImpl(v6);
    *((_DWORD *)v7 + 14) = 0;
    *((_QWORD *)v7 + 1) = &CEncryptionContextMenu::`vftable'{for `IShellExtInit'};
    *(_QWORD *)v7 = &CEncryptionContextMenu::`vftable'{for `IContextMenu3'};
    *((_QWORD *)v7 + 2) = &CEncryptionContextMenu::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v7 + 8) = 0LL;
    *((_DWORD *)v7 + 18) = 0;
    *((_QWORD *)v7 + 10) = 0LL;
    *((_WORD *)v7 + 44) = 0;
    *((_QWORD *)v7 + 12) = 0LL;
    inited = CEncryptionContextMenu::Init_FolderContentsInfo(v7);
    if ( inited >= 0 )
    {
      inited = (**(__int64 (__fastcall ***)(CContextMenuExtensionImpl *, __int64, _QWORD *))v7)(v7, a2, a3);
    }
    (*(void (__fastcall **)(CContextMenuExtensionImpl *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)inited;
}
