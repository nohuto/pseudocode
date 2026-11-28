/*
 * XREFs of ?UpdateFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@K0K@Z @ 0x180449B50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z @ 0x180449C40 (-_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CResultsFolder::UpdateFolderItem(
        CResultsFolder *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        const struct _ITEMID_CHILD *a4,
        unsigned int a5)
{
  int v7; // ebx
  int v8; // eax
  ITEMIDLIST *v9; // rdi
  __int64 v10; // rcx
  LPITEMIDLIST v11; // rdx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-48h] BYREF
  LPITEMIDLIST v14; // [rsp+38h] [rbp-40h] BYREF

  v14 = 0LL;
  pidl = 0LL;
  v7 = CResultsFolder::_AddDataToIDList((CResultsFolder *)((char *)this - 64), a2, a3, (struct _ITEMID_CHILD **)&v14);
  if ( v7 >= 0 )
  {
    v8 = CResultsFolder::_AddDataToIDList((CResultsFolder *)((char *)this - 64), a4, a5, (struct _ITEMID_CHILD **)&pidl);
    v9 = v14;
    v7 = v8;
    if ( v8 >= 0 )
    {
      v10 = *((_QWORD *)this + 13);
      v11 = v14;
      LODWORD(v14) = 0;
      v7 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST, LPITEMIDLIST, LPITEMIDLIST *))(*(_QWORD *)v10 + 104LL))(
             v10,
             v11,
             pidl,
             &v14);
      if ( v7 >= 0 )
        (*(void (__fastcall **)(_QWORD, ITEMIDLIST *, LPITEMIDLIST *))(**((_QWORD **)this + 13) + 112LL))(
          *((_QWORD *)this + 13),
          v9,
          &v14);
      ILFree(pidl);
    }
    ILFree(v9);
  }
  return (unsigned int)v7;
}
