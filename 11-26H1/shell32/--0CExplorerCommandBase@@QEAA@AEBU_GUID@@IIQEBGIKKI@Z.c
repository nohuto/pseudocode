/*
 * XREFs of ??0CExplorerCommandBase@@QEAA@AEBU_GUID@@IIQEBGIKKI@Z @ 0x18007C1E0
 * Callers:
 *     CreateInstance_CPlayAll_ @ 0x1802FB314 (CreateInstance_CPlayAll_.c)
 *     CreateInstance_CRemoveMediaServerCommand_ @ 0x1802FB404 (CreateInstance_CRemoveMediaServerCommand_.c)
 *     CreateInstance_CViewOptionsCommand_ @ 0x1802FB508 (CreateInstance_CViewOptionsCommand_.c)
 *     CreateInstance_CViewRemotePrintersCommand_ @ 0x1802FB5F8 (CreateInstance_CViewRemotePrintersCommand_.c)
 *     CreateInstance_CDrivesDefragmentCommand_ @ 0x18035E144 (CreateInstance_CDrivesDefragmentCommand_.c)
 *     ??0CExplorerCommandOverIContextMenu@@QEAA@XZ @ 0x180411970 (--0CExplorerCommandOverIContextMenu@@QEAA@XZ.c)
 *     ?CExplorerSubCommandOverIContextMenu_CreateInstance@@YAJPEAUIContextMenu3@@IPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180411BA0 (-CExplorerSubCommandOverIContextMenu_CreateInstance@@YAJPEAUIContextMenu3@@IPEBGAEBU_GUID@@PEAPE.c)
 *     CreateInstance_CColumnListCommand_CAddColumnCommand___ @ 0x1804790E8 (CreateInstance_CColumnListCommand_CAddColumnCommand___.c)
 *     CreateInstance_CChooseColumnsCommand_ @ 0x1804791D4 (CreateInstance_CChooseColumnsCommand_.c)
 *     CreateInstance_CHideSelectedCommand_ @ 0x1804792C0 (CreateInstance_CHideSelectedCommand_.c)
 *     CreateInstance_CSizeAllColumnsCommand_ @ 0x1804793AC (CreateInstance_CSizeAllColumnsCommand_.c)
 *     CreateInstanceWithParams_CNavPaneOptionCommand_int___cdecl(void)_long___cdecl(int)_ @ 0x180479560 (CreateInstanceWithParams_CNavPaneOptionCommand_int___cdecl(void)_long___cdecl(int)_.c)
 *     ??0COpenCmdPromptAsAdmin@@QEAA@XZ @ 0x18047A988 (--0COpenCmdPromptAsAdmin@@QEAA@XZ.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 */

CExplorerCommandBase *__fastcall CExplorerCommandBase::CExplorerCommandBase(
        CExplorerCommandBase *this,
        const struct _GUID *a2,
        __int64 a3,
        __int64 a4,
        const unsigned __int16 *a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int a8)
{
  __int64 v8; // rcx
  __int128 *v9; // rdx
  __int128 v10; // xmm0
  CExplorerCommandBase *result; // rax
  int v12; // r8d
  int v13; // r9d

  CObjectWithSite::CObjectWithSite(this);
  *(_DWORD *)(v8 + 24) = 0;
  *(_QWORD *)(v8 + 16) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  *(_QWORD *)v8 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  v10 = *v9;
  *(_QWORD *)(v8 + 56) = a5;
  *(_DWORD *)(v8 + 64) = a6;
  *(_DWORD *)(v8 + 68) = a7;
  *(_DWORD *)(v8 + 72) = a8;
  result = (CExplorerCommandBase *)v8;
  *(_OWORD *)(v8 + 28) = v10;
  *(_DWORD *)(v8 + 44) = v12;
  *(_DWORD *)(v8 + 48) = v13;
  *(_DWORD *)(v8 + 76) = 0;
  return result;
}
