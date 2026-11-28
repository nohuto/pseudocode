/*
 * XREFs of ?AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180447100
 * Callers:
 *     ?AddItem@CResultsFolder@@UEAAJPEAUIShellItem@@@Z @ 0x180447370 (-AddItem@CResultsFolder@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180029D88 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     ?AddFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAPEAU2@@Z @ 0x180447040 (-AddFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAPEAU2@@Z.c)
 *     ?_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z @ 0x180449DD8 (-_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z.c)
 *     ?_UnwrapItemAndAdd@CResultsFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x18044A3EC (-_UnwrapItemAndAdd@CResultsFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CResultsFolder::AddIDList(CResultsFolder *this, LPCITEMIDLIST pidl, struct _ITEMID_CHILD **a3)
{
  ITEMIDLIST *v6; // rax
  ITEMIDLIST *v7; // rsi
  LPITEMIDLIST *v8; // r12
  const ITEMIDLIST *v9; // rbx
  const struct _ITEMID_CHILD *ID; // rax
  int v11; // eax
  int v12; // ebx
  const struct _ITEMID_CHILD *v13; // rax
  int v14; // ebx
  int v15; // eax
  CResultsFolder *v16; // rcx
  int v17; // eax
  size_t v18; // rcx
  size_t Size; // [rsp+28h] [rbp-28h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-20h] BYREF
  __int64 v22; // [rsp+38h] [rbp-18h] BYREF

  if ( a3 )
    *a3 = 0LL;
  v6 = ILClone(pidl);
  v7 = v6;
  if ( !v6 )
    return (unsigned int)-2147024882;
  ILRemoveLastID(v6);
  v8 = (LPITEMIDLIST *)((char *)this + 208);
  v9 = (const ITEMIDLIST *)*((_QWORD *)this + 26);
  if ( v9 )
  {
    LODWORD(Size) = ILGetSize(v7);
    if ( (_DWORD)Size == ILGetSize(v9) && !memcmp_0(v7, v9, (unsigned int)Size) )
    {
      if ( *((_QWORD *)this + 28) )
      {
        ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
        v11 = CResultsFolder::_UnwrapItemAndAdd(
                (CResultsFolder *)((char *)this - 64),
                *((struct IShellFolder **)this + 28),
                ID,
                a3);
      }
      else
      {
        v12 = *((_DWORD *)this + 54);
        v13 = (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
        v11 = CResultsFolder::AddFolderItem(this, v13, v12, a3);
      }
      v14 = v11;
      goto LABEL_19;
    }
  }
  ILFree(*v8);
  *v8 = 0LL;
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 28);
  Size = 0LL;
  ppidlLast = 0LL;
  v14 = SHBindToParent(pidl, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&Size, &ppidlLast);
  if ( v14 >= 0 )
  {
    v22 = 0LL;
    v15 = (**(__int64 (__fastcall ***)(size_t, GUID *, __int64 *))Size)(
            Size,
            &GUID_96e5ae6d_6ae1_4b1c_900c_c6480eaa8828,
            &v22);
    v16 = (CResultsFolder *)((char *)this - 64);
    if ( v15 < 0 )
    {
      v14 = CResultsFolder::_AddFolder(
              v16,
              (const struct _ITEMIDLIST_ABSOLUTE *)v7,
              (unsigned int *)this + 54,
              (struct IShellFolder *)Size);
      if ( v14 < 0 )
      {
LABEL_18:
        (*(void (__fastcall **)(size_t))(*(_QWORD *)Size + 16LL))(Size);
        goto LABEL_19;
      }
      v14 = CResultsFolder::AddFolderItem(this, (const struct _ITEMID_CHILD *)ppidlLast, *((_DWORD *)this + 54), a3);
    }
    else
    {
      v17 = CResultsFolder::_UnwrapItemAndAdd(
              v16,
              (struct IShellFolder *)Size,
              (const struct _ITEMID_CHILD *)ppidlLast,
              a3);
      v18 = Size;
      v14 = v17;
      *((_QWORD *)this + 28) = Size;
      (*(void (__fastcall **)(size_t))(*(_QWORD *)v18 + 8LL))(v18);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    if ( v14 >= 0 )
      SHILClone(v7, (struct _ITEMIDLIST_RELATIVE **)this + 26);
    goto LABEL_18;
  }
LABEL_19:
  ILFree(v7);
  return (unsigned int)v14;
}
