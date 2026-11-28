/*
 * XREFs of ?AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803597B0
 * Callers:
 *     ?AddItem@CResultsFolder@@UEAAJPEAUIShellItem@@@Z @ 0x1803599A0 (-AddItem@CResultsFolder@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHBindToParent @ 0x1800C8A00 (SHBindToParent.c)
 *     ILFindLastID @ 0x1800C9330 (ILFindLastID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?AddFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAPEAU2@@Z @ 0x180359700 (-AddFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAPEAU2@@Z.c)
 *     ?ILBitsIsEqual@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18035B0C4 (-ILBitsIsEqual@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z @ 0x18035C588 (-_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z.c)
 *     ?_UnwrapItemAndAdd@CResultsFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x18035CB34 (-_UnwrapItemAndAdd@CResultsFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 *     SHILCloneParent @ 0x1804F5ED8 (SHILCloneParent.c)
 */

__int64 __fastcall CResultsFolder::AddIDList(CResultsFolder *this, LPCITEMIDLIST pidl, struct _ITEMID_CHILD **a3)
{
  int v6; // esi
  LPVOID *v7; // r13
  const struct _ITEMIDLIST_ABSOLUTE *v8; // rdx
  struct IShellFolder *v9; // rdi
  const struct _ITEMID_CHILD *ID; // rax
  int v11; // eax
  int v12; // eax
  CResultsFolder *v13; // rcx
  int v14; // eax
  void *v15; // rdi
  LPVOID pv; // [rsp+20h] [rbp-30h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+28h] [rbp-28h] BYREF
  void *ppv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+38h] [rbp-18h] BYREF

  if ( a3 )
    *a3 = 0LL;
  v6 = SHILCloneParent(pidl, &pv);
  if ( v6 >= 0 )
  {
    v7 = (LPVOID *)((char *)this + 208);
    v8 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 26);
    if ( v8 && (unsigned int)ILBitsIsEqual((const struct _ITEMIDLIST_ABSOLUTE *)pv, v8) )
    {
      v9 = (struct IShellFolder *)*((_QWORD *)this + 28);
      ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
      if ( v9 )
        v11 = CResultsFolder::_UnwrapItemAndAdd((CResultsFolder *)((char *)this - 64), v9, ID, a3);
      else
        v11 = CResultsFolder::AddFolderItem(this, ID, *((_DWORD *)this + 54), a3);
      v6 = v11;
      goto LABEL_18;
    }
    CoTaskMemFree(*v7);
    *v7 = 0LL;
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 28);
    v6 = SHBindToParent(pidl, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
    if ( v6 < 0 )
    {
LABEL_18:
      CoTaskMemFree(pv);
      return (unsigned int)v6;
    }
    v12 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
            ppv,
            &GUID_96e5ae6d_6ae1_4b1c_900c_c6480eaa8828,
            &v20);
    v13 = (CResultsFolder *)((char *)this - 64);
    if ( v12 < 0 )
    {
      v6 = CResultsFolder::_AddFolder(
             v13,
             (const struct _ITEMIDLIST_ABSOLUTE *)pv,
             (unsigned int *)this + 54,
             (struct IShellFolder *)ppv);
      if ( v6 < 0 )
      {
LABEL_17:
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        goto LABEL_18;
      }
      v6 = CResultsFolder::AddFolderItem(this, (const struct _ITEMID_CHILD *)ppidlLast, *((_DWORD *)this + 54), a3);
    }
    else
    {
      v14 = CResultsFolder::_UnwrapItemAndAdd(
              v13,
              (struct IShellFolder *)ppv,
              (const struct _ITEMID_CHILD *)ppidlLast,
              a3);
      v15 = ppv;
      v6 = v14;
      *((_QWORD *)this + 28) = ppv;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 8LL))(v15);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    if ( v6 >= 0 )
      SHILClone((const struct _ITEMIDLIST_RELATIVE *)pv, (struct _ITEMIDLIST_RELATIVE **)this + 26);
    goto LABEL_17;
  }
  return (unsigned int)v6;
}
