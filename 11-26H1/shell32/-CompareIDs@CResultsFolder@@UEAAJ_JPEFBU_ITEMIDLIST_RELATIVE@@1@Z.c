/*
 * XREFs of ?CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180447670
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180060360 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x180080CD8 (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ILRemoveHiddenID @ 0x1801ED7DC (ILRemoveHiddenID.c)
 *     SHCompareResultFromInt @ 0x180232DB0 (SHCompareResultFromInt.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ILExpungeRemovedHiddenIDs @ 0x1802BDC44 (ILExpungeRemovedHiddenIDs.c)
 *     ?QueryFolderInterface@CResultsFolder@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180449030 (-QueryFolderInterface@CResultsFolder@@UEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetFolderIndex@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z @ 0x18044A070 (-_GetFolderIndex@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_HiddenFolderData@CResultsFolder@@CAPEFBUHIDDENFOLDERDATA@@PEFBU_ITEMID_CHILD@@@Z @ 0x18044A1BC (-_HiddenFolderData@CResultsFolder@@CAPEFBUHIDDENFOLDERDATA@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CResultsFolder::CompareIDs(
        unsigned __int64 this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  __int64 v8; // r12
  unsigned int FolderIndex; // esi
  unsigned int v10; // eax
  int v11; // ebx
  int v12; // eax
  LPITEMIDLIST v13; // rdi
  LPITEMIDLIST v14; // rsi
  const struct HIDDENFOLDERDATA *v15; // rax
  int v16; // edi
  const struct HIDDENFOLDERDATA *v17; // rax
  LPITEMIDLIST v19; // [rsp+30h] [rbp-58h] BYREF
  LPITEMIDLIST pidl; // [rsp+38h] [rbp-50h] BYREF
  void *v21; // [rsp+40h] [rbp-48h] BYREF

  v8 = a2 & 0x10000000;
  if ( (a2 & 0x10000000) != 0 )
  {
    FolderIndex = CResultsFolder::_GetFolderIndex(a3);
    v10 = CResultsFolder::_GetFolderIndex(a4);
    v11 = SHCompareResultFromInt(FolderIndex - v10);
    if ( v11 )
      return (unsigned int)v11;
    v21 = 0LL;
    v11 = CResultsFolder::QueryFolderInterface(
            (CResultsFolder *)(this + 32),
            FolderIndex,
            &GUID_000214e6_0000_0000_c000_000000000046,
            &v21);
    if ( v11 >= 0 )
    {
      v19 = 0LL;
      v11 = SHILCloneFirst((const ITEMIDLIST *)a3, (struct _ITEMID_CHILD **)&v19);
      if ( v11 >= 0 )
      {
        pidl = 0LL;
        v12 = SHILCloneFirst((const ITEMIDLIST *)a4, (struct _ITEMID_CHILD **)&pidl);
        v13 = v19;
        v11 = v12;
        if ( v12 >= 0 )
        {
          if ( (unsigned int)ILRemoveHiddenID(v19, -1091633138) )
            ILExpungeRemovedHiddenIDs(v13);
          v14 = pidl;
          if ( (unsigned int)ILRemoveHiddenID(pidl, -1091633138) )
            ILExpungeRemovedHiddenIDs(v14);
          v11 = (*(__int64 (__fastcall **)(void *, __int64, LPITEMIDLIST, LPITEMIDLIST))(*(_QWORD *)v21 + 56LL))(
                  v21,
                  a2,
                  v13,
                  v14);
          ILFree(v14);
        }
        ILFree(v13);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
    }
  }
  else
  {
    v11 = CompareIDsImpl((struct IShellFolder2 *)(this & -(__int64)(this != 32)), a2, a3, a4);
  }
  if ( !v11 && (a2 & 0x80000000) != 0 && !v8 )
  {
    v15 = CResultsFolder::_HiddenFolderData(a3);
    if ( v15 )
      v16 = *((unsigned __int16 *)v15 + 1);
    else
      v16 = 0;
    v17 = CResultsFolder::_HiddenFolderData(a4);
    if ( v17 )
      LODWORD(v17) = *((unsigned __int16 *)v17 + 1);
    if ( v16 && (_DWORD)v17 )
      return (unsigned int)SHCompareResultFromInt(v16 - (int)v17);
  }
  return (unsigned int)v11;
}
