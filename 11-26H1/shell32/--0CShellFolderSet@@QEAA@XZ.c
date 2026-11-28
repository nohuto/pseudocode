/*
 * XREFs of ??0CShellFolderSet@@QEAA@XZ @ 0x18019A800
 * Callers:
 *     CShellFolderSet_CreateInstance @ 0x18019A780 (CShellFolderSet_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 */

CShellFolderSet *__fastcall CShellFolderSet::CShellFolderSet(CShellFolderSet *this)
{
  __int64 v1; // rcx

  CObjectWithSite::CObjectWithSite(this);
  *(_DWORD *)(v1 + 32) = 1;
  *(_QWORD *)(v1 + 16) = &CShellFolderSet::`vftable'{for `IUpdatableItemSet'};
  *(_QWORD *)v1 = &CShellFolderSet::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v1 + 24) = &CShellFolderSet::`vftable'{for `IPersistIDList'};
  *(_QWORD *)(v1 + 104) = 0LL;
  *(_QWORD *)(v1 + 40) = 0LL;
  *(_QWORD *)(v1 + 48) = 0LL;
  *(_QWORD *)(v1 + 56) = 0LL;
  *(_QWORD *)(v1 + 72) = 0LL;
  *(_QWORD *)(v1 + 88) = 0LL;
  return (CShellFolderSet *)v1;
}
