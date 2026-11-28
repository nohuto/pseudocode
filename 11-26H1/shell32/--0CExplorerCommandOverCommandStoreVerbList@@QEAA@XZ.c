/*
 * XREFs of ??0CExplorerCommandOverCommandStoreVerbList@@QEAA@XZ @ 0x18022C098
 * Callers:
 *     CreateInstance_CExplorerCommandOverCommandStoreVerbList_ @ 0x1801CC558 (CreateInstance_CExplorerCommandOverCommandStoreVerbList_.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 */

CExplorerCommandOverCommandStoreVerbList *__fastcall CExplorerCommandOverCommandStoreVerbList::CExplorerCommandOverCommandStoreVerbList(
        CExplorerCommandOverCommandStoreVerbList *this)
{
  __int64 v1; // rcx
  CExplorerCommandOverCommandStoreVerbList *result; // rax

  CObjectWithSite::CObjectWithSite(this);
  *(_QWORD *)v1 = &CExplorerCommandOverCommandStoreVerbList::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v1 + 16) = &CExplorerCommandOverCommandStoreVerbList::`vftable'{for `IExplorerCommand2'};
  *(_QWORD *)(v1 + 80) = &CExplorerCommandOverCommandStoreVerbList::`vftable';
  result = (CExplorerCommandOverCommandStoreVerbList *)v1;
  *(_DWORD *)(v1 + 24) = 0;
  *(GUID *)(v1 + 28) = CLSID_ExplorerCommandOverCommandStoreVerbList;
  *(_QWORD *)(v1 + 44) = 0LL;
  *(_QWORD *)(v1 + 56) = 0LL;
  *(_QWORD *)(v1 + 64) = 0LL;
  *(_QWORD *)(v1 + 72) = 0LL;
  *(_QWORD *)(v1 + 88) = 0LL;
  return result;
}
