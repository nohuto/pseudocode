/*
 * XREFs of ??0CExplorerCommandBase@@QEAA@AEBU_GUID@@IIQEBGIKKI@Z
 * Callers:
 *     ??0CExplorerCommandOverIContextMenu@@QEAA@XZ
 *     ??0COpenCmdPromptAsAdmin@@QEAA@XZ
 *     ?CExplorerSubCommandOverIContextMenu_CreateInstance@@YAJPEAUIContextMenu3@@IPEBGAEBU_GUID@@PEAPEAX@Z
 *     CreateInstance_CChooseColumnsCommand_
 *     CreateInstance_CColumnListCommand_CAddColumnCommand___
 *     CreateInstance_CDrivesDefragmentCommand_
 *     CreateInstance_CHideSelectedCommand_
 *     CreateInstance_CPlayAll_
 *     CreateInstance_CRemoveMediaServerCommand_
 *     CreateInstance_CSizeAllColumnsCommand_
 *     CreateInstance_CViewOptionsCommand_
 *     CreateInstance_CViewRemotePrintersCommand_
 *     CreateInstanceWithParams_CNavPaneOptionCommand_int___cdecl(void)_long___cdecl(int)_
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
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
