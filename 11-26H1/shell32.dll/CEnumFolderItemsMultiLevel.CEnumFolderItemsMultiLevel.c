/*
 * XREFs of ??0CEnumFolderItemsMultiLevel@@QEAA@PEAVCFolderItemsMultiLevel@@@Z
 * Callers:
 *     ?_NewEnum@CFolderItemsMultiLevel@@UEAAJPEAPEAUIUnknown@@@Z
 *     ?Clone@CEnumFolderItemsMultiLevel@@UEAAJPEAPEAUIEnumVARIANT@@@Z
 * Callees:
 *     <none>
 */

CEnumFolderItemsMultiLevel *__fastcall CEnumFolderItemsMultiLevel::CEnumFolderItemsMultiLevel(
        CEnumFolderItemsMultiLevel *this,
        struct CFolderItemsMultiLevel *a2)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CEnumFolderItemsMultiLevel::`vftable';
  *((_QWORD *)this + 2) = a2;
  *((_DWORD *)this + 6) = 0;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 20);
  return this;
}
