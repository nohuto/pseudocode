/*
 * XREFs of ?RemoveFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@K@Z @ 0x180449530
 * Callers:
 *     ?RemoveIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804495D0 (-RemoveIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z @ 0x180449C40 (-_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CResultsFolder::RemoveFolderItem(CResultsFolder *this, const struct _ITEMID_CHILD *a2, int a3)
{
  int v4; // ebx
  __int64 v5; // rcx
  LPITEMIDLIST pidl; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h] BYREF

  v4 = -2147467259;
  if ( *((_QWORD *)this + 13) )
  {
    pidl = 0LL;
    v4 = CResultsFolder::_AddDataToIDList((CResultsFolder *)((char *)this - 64), a2, a3, (struct _ITEMID_CHILD **)&pidl);
    if ( v4 >= 0 )
    {
      v5 = *((_QWORD *)this + 13);
      v8 = 0;
      v4 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST, int *))(*(_QWORD *)v5 + 80LL))(v5, pidl, &v8);
      ILFree(pidl);
    }
  }
  return (unsigned int)v4;
}
