/*
 * XREFs of ??0CEnumFolderItems@@QEAA@PEAVCFolderItems@@@Z
 * Callers:
 *     ?_NewEnum@CFolderItems@@UEAAJPEAPEAUIUnknown@@@Z
 *     ?Clone@CEnumFolderItems@@UEAAJPEAPEAUIEnumVARIANT@@@Z
 * Callees:
 *     <none>
 */

CEnumFolderItems *__fastcall CEnumFolderItems::CEnumFolderItems(CEnumFolderItems *this, struct CFolderItems *a2)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CEnumFolderItems::`vftable';
  *((_QWORD *)this + 2) = a2;
  *((_DWORD *)this + 6) = 0;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 18);
  return this;
}
