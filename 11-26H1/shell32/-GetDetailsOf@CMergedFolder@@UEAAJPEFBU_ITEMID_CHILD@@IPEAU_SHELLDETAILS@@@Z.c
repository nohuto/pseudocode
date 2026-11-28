/*
 * XREFs of ?GetDetailsOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x180060FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z @ 0x18005F4D0 (-_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z.c)
 *     ?_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z @ 0x18007D0E4 (-_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?SHGetDetailsOfInfo@@YAJPEAUHINSTANCE__@@PEBUCOLUMN_INFO@@IIPEAU_SHELLDETAILS@@@Z @ 0x1801B8AD8 (-SHGetDetailsOfInfo@@YAJPEAUHINSTANCE__@@PEBUCOLUMN_INFO@@IIPEAU_SHELLDETAILS@@@Z.c)
 *     ?_IsOurColumn@CMergedFolder@@IEAAHI@Z @ 0x180235B4C (-_IsOurColumn@CMergedFolder@@IEAAHI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x180417DDC (-_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::GetDetailsOf(
        CMergedFolder *this,
        const ITEMIDLIST *a2,
        unsigned int a3,
        struct _SHELLDETAILS *a4)
{
  int Folder2; // ebx
  struct _DPA **v9; // rcx
  unsigned int v11; // edi
  int v13; // r9d
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-268h] BYREF
  struct IShellFolder2 *v15; // [rsp+38h] [rbp-260h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-258h] BYREF

  Folder2 = -2147467259;
  if ( (unsigned int)CMergedFolder::_IsOurColumn(this, a3) )
    goto LABEL_7;
  v15 = 0LL;
  pidl = 0LL;
  Folder2 = CMergedFolder::_GetFolder2(v9, a2, &pidl, &v15);
  if ( Folder2 < 0
    || (Folder2 = ((__int64 (__fastcall *)(struct IShellFolder2 *, LPITEMIDLIST, _QWORD, struct _SHELLDETAILS *))v15->lpVtbl->GetDetailsOf)(
                    v15,
                    pidl,
                    a3,
                    a4),
        ((void (__fastcall *)(struct IShellFolder2 *))v15->lpVtbl->Release)(v15),
        ILFree(pidl),
        Folder2 < 0) )
  {
    if ( *((_DWORD *)this + 26) == -1 )
      *((_DWORD *)this + 26) = a3;
LABEL_7:
    if ( !(unsigned int)CMergedFolder::_IsOurColumn(this, a3) )
      return (unsigned int)Folder2;
    v11 = a3 - *((_DWORD *)this + 26);
    a4->str.uType = 2;
    a4->str.cStr[0] = 0;
    if ( a2 )
    {
      if ( (int)CMergedFolder::_IsWrap((const struct _ITEMID_CHILD *)a2) < 0 )
        return (unsigned int)Folder2;
      if ( v11 )
        return (unsigned int)Folder2;
      Folder2 = CMergedFolder::_GetWhichFolderColumn(this, (const struct _ITEMID_CHILD *)a2, psz, v13);
      if ( Folder2 < 0 )
        return (unsigned int)Folder2;
      a4->str.uType = 0;
      return (unsigned int)SHStrDupW(psz, &a4->str.pOleStr);
    }
    else
    {
      return (unsigned int)SHGetDetailsOfInfo(g_hinst, (const struct COLUMN_INFO *)&off_1805F5628, 1u, v11, a4);
    }
  }
  return (unsigned int)Folder2;
}
