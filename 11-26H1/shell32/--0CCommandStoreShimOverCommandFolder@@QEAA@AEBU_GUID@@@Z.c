/*
 * XREFs of ??0CCommandStoreShimOverCommandFolder@@QEAA@AEBU_GUID@@@Z @ 0x180166680
 * Callers:
 *     CCommandStoreShimOverCommandFolder_CreateInstance @ 0x1801665F0 (CCommandStoreShimOverCommandFolder_CreateInstance.c)
 *     CCommandStoreShimOverCommandFolderWithAllSupportedProtocols_CreateInstance @ 0x180412A90 (CCommandStoreShimOverCommandFolderWithAllSupportedProtocols_CreateInstance.c)
 * Callees:
 *     ??0CCommandStoreShimBase@@QEAA@AEBU_GUID@@@Z @ 0x1801667C8 (--0CCommandStoreShimBase@@QEAA@AEBU_GUID@@@Z.c)
 */

CCommandStoreShimOverCommandFolder *__fastcall CCommandStoreShimOverCommandFolder::CCommandStoreShimOverCommandFolder(
        CCommandStoreShimOverCommandFolder *this,
        const struct _GUID *a2)
{
  __int64 v2; // rcx

  CCommandStoreShimBase::CCommandStoreShimBase(this, a2);
  *(_BYTE *)(v2 + 136) = 0;
  *(_QWORD *)(v2 + 16) = &CCommandStoreShimOverCommandFolder::`vftable'{for `IExplorerCommandState'};
  *(_QWORD *)v2 = &CCommandStoreShimOverCommandFolder::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v2 + 24) = &CCommandStoreShimOverCommandFolder::`vftable'{for `IExecuteCommand'};
  *(_QWORD *)(v2 + 32) = &CCommandStoreShimOverCommandFolder::`vftable'{for `IObjectWithSelection'};
  *(_QWORD *)(v2 + 40) = &CCommandStoreShimBase::`vftable'{for `IPersistPropertyBag'};
  *(_QWORD *)(v2 + 48) = &CCommandStoreShimOverCommandFolder::`vftable'{for `IInitializeCommand'};
  return (CCommandStoreShimOverCommandFolder *)v2;
}
