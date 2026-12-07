/*
 * XREFs of ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z
 * Callers:
 *     ?AddFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAPEAU2@@Z
 *     ?RemoveFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@K@Z
 *     ?SetNameOf@CResultsFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z
 *     ?UpdateFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@K0K@Z
 * Callees:
 *     ?_HiddenFolderData@CResultsFolder@@CAPEFBUHIDDENFOLDERDATA@@PEFBU_ITEMID_CHILD@@@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?GetFolder@CResultsFolder@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z
 *     ILExpungeRemovedHiddenIDs
 *     ILRemoveHiddenID
 *     memcpy_0
 */

__int64 __fastcall CResultsFolder::_AddDataToIDList(
        CResultsFolder *this,
        const ITEMIDLIST *a2,
        unsigned int a3,
        struct _ITEMID_CHILD **a4)
{
  const ITEMIDLIST *v7; // rbp
  const struct HIDDENFOLDERDATA *v8; // rax
  int Folder; // esi
  LPITEMIDLIST v10; // rdi
  int v11; // eax
  void *v12; // rcx
  _WORD *v13; // rbx
  LPCITEMIDLIST v14; // rdx
  signed int v16; // [rsp+20h] [rbp-48h]
  LPCITEMIDLIST pidl; // [rsp+28h] [rbp-40h] BYREF
  HLOCAL hMem; // [rsp+30h] [rbp-38h] BYREF
  LPITEMIDLIST v19; // [rsp+88h] [rbp+20h] BYREF

  *a4 = 0LL;
  v7 = a2;
  v8 = CResultsFolder::_HiddenFolderData(a2);
  if ( !v8 || *((_DWORD *)v8 + 1) != a3 )
  {
    v19 = 0LL;
    v10 = 0LL;
    if ( v8 )
    {
      v11 = SHILCloneFirst(v7, (struct _ITEMID_CHILD **)&v19);
      v10 = v19;
      Folder = v11;
      if ( v11 < 0 )
      {
LABEL_13:
        ILFree(v10);
        return (unsigned int)Folder;
      }
      if ( (unsigned int)ILRemoveHiddenID(v19, -1091633138) )
      {
        ILExpungeRemovedHiddenIDs(v10);
      }
      v7 = v10;
    }
    pidl = 0LL;
    Folder = CResultsFolder::GetFolder((CResultsFolder *)((char *)this + 64), a3, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    if ( Folder >= 0 )
    {
      hMem = 0LL;
      v16 = ILGetSize(pidl);
      LODWORD(v19) = v16 + 10;
      Folder = CTLocalAllocPolicy::Alloc(v12, 64, v16 + 10, &hMem);
      if ( Folder >= 0 )
      {
        v13 = hMem;
        v14 = pidl;
        *(_WORD *)hMem = (_WORD)v19;
        v13[1] = ++*((_DWORD *)this + 47);
        *((_DWORD *)v13 + 1) = -1091633138;
        v13[4] = a3;
        memcpy_0(v13 + 5, v14, v16);
        Folder = ILCloneWithHiddenID(v7, (const struct _HIDDENITEMID *)v13, a4);
        LocalFree(v13);
      }
      ILFree((LPITEMIDLIST)pidl);
    }
    goto LABEL_13;
  }
  return (unsigned int)SHILCloneFirst(v7, a4);
}
