/*
 * XREFs of ?GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1803F51B0
 * Callers:
 *     <none>
 * Callees:
 *     SHBindToFolderIDListParent @ 0x180046850 (SHBindToFolderIDListParent.c)
 *     IsSelf @ 0x180051FF0 (IsSelf.c)
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x180061210 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     PathFindCLSIDExtension @ 0x18020D244 (PathFindCLSIDExtension.c)
 *     ?_CopyName@CFSFolder@@IEAAPEAGPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAGI@Z @ 0x1803FC2A8 (-_CopyName@CFSFolder@@IEAAPEAGPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAGI@Z.c)
 *     ?_EnsureItemFolderPathDisplay@CFSFolder@@IEAAJXZ @ 0x1803FD86C (-_EnsureItemFolderPathDisplay@CFSFolder@@IEAAJXZ.c)
 *     ?_GetHTTPURLForItem@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z @ 0x1803FFA48 (-_GetHTTPURLForItem@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z.c)
 *     ?_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z @ 0x1804018D8 (-_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180404EB8 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

__int64 __fastcall CFSFolder::GetDisplayNameOf(
        LPCWSTR *this,
        const ITEMIDLIST *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  const struct IDFOLDER *v8; // rax
  _WORD *v9; // rcx
  int Path; // esi
  int NormalDisplayName; // eax
  LPWSTR CLSIDExtension; // rax
  bool v13; // sf
  const WCHAR *FileNameW; // rcx
  unsigned int ppidlLast; // [rsp+20h] [rbp-E0h]
  LPCITEMIDLIST v17; // [rsp+30h] [rbp-D0h] BYREF
  IShellFolder *psfRoot; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v20[264]; // [rsp+50h] [rbp-B0h] BYREF

  v17 = a2;
  v8 = CFSFolder::_IsValidID((CFSFolder *)this, (const struct _ITEMIDLIST_RELATIVE *)a2);
  if ( !v8 )
  {
    if ( !(unsigned int)IsSelf(1, &v17) )
      return (unsigned int)-2147024809;
    if ( (a3 & 0xC001) != 0x8000 )
    {
      if ( this[49] && !a3 )
        return (unsigned int)-2147467263;
      Path = CFSFolder::_EnsureItemFolderPathDisplay((CFSFolder *)(this - 6));
      if ( Path < 0 )
        return (unsigned int)Path;
      FileNameW = PathFindFileNameW(this[52]);
      goto LABEL_31;
    }
    Path = CFSFolder::_GetPath((CFSFolder *)(this - 6), v20);
    v13 = Path < 0;
LABEL_21:
    if ( v13 )
      return (unsigned int)Path;
    FileNameW = v20;
LABEL_31:
    a4->uType = 0;
    return (unsigned int)SHStrDupW(FileNameW, &a4->pOleStr);
  }
  v9 = (USHORT *)((char *)&a2->mkid.cb + a2->mkid.cb);
  if ( !v9 || !*v9 )
  {
    if ( (a3 & 0x8000) != 0 )
    {
      if ( (a3 & 1) != 0 )
      {
        CFSFolder::_CopyName((CFSFolder *)(this - 6), (const struct _ITEMID_CHILD *)a2, v8, v20, ppidlLast);
        Path = 0;
LABEL_14:
        if ( (a3 & 0x4000) != 0 )
        {
          if ( (a3 & 1) != 0 || ((_BYTE)this[61] & 0x20) == 0 )
          {
            CLSIDExtension = PathFindCLSIDExtension(v20);
            if ( CLSIDExtension )
              *CLSIDExtension = 0;
          }
          else
          {
            Path = CFSFolder::_GetHTTPURLForItem((CFSFolder *)(this - 6), (const struct _ITEMID_CHILD *)a2, v20, 0x104u);
          }
        }
        v13 = Path < 0;
        goto LABEL_21;
      }
      NormalDisplayName = (*((__int64 (__fastcall **)(char *, const ITEMIDLIST *, unsigned __int16 *, __int64))this[33]
                           + 9))(
                            (char *)this + 264,
                            a2,
                            v20,
                            260LL);
    }
    else
    {
      NormalDisplayName = CFSFolder::_GetNormalDisplayName(this - 6, a2, a3, 0LL, v20);
    }
    Path = NormalDisplayName;
    if ( NormalDisplayName < 0 )
      return (unsigned int)Path;
    goto LABEL_14;
  }
  Path = (*(__int64 (__fastcall **)(char *, GUID *, IShellFolder **))*(this - 6))(
           (char *)this - 48,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &psfRoot);
  if ( Path >= 0 )
  {
    Path = SHBindToFolderIDListParent(psfRoot, a2, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &v17);
    if ( Path >= 0 )
    {
      Path = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, _QWORD, struct _STRRET *))(*(_QWORD *)ppv + 88LL))(
               ppv,
               v17,
               a3,
               a4);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ((void (__fastcall *)(IShellFolder *))psfRoot->lpVtbl->Release)(psfRoot);
  }
  return (unsigned int)Path;
}
