/*
 * XREFs of ?GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 * Callers:
 *     ?GetValue@CCDBurnFolderPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callees:
 *     ?_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z
 *     ?_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

__int64 __fastcall CMergedFolder::GetDetailsEx(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  int WhichFolderColumn; // ebx
  __int64 v9; // rax
  int (__fastcall ***llVal)(_QWORD, GUID *, __int64 *); // rcx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h] BYREF
  void *ppvItem; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellFolder2 *v15; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v16[264]; // [rsp+50h] [rbp-B0h] BYREF

  if ( a3->pid == 3 && IsEqualGUID(a3, &PKEY_WhichFolder) )
  {
    WhichFolderColumn = CMergedFolder::_GetWhichFolderColumn((struct _DPA **)this, a2, v16);
    if ( WhichFolderColumn >= 0 )
    {
      return (unsigned int)InitVariantFromString(v16, a4);
    }
  }
  else
  {
    v15 = 0LL;
    pidl = 0LL;
    WhichFolderColumn = CMergedFolder::_GetFolder2((struct _DPA **)this, a2, &pidl, &v15);
    if ( WhichFolderColumn >= 0 )
    {
      WhichFolderColumn = ((__int64 (__fastcall *)(struct IShellFolder2 *, LPITEMIDLIST, struct _tagpropertykey *, struct tagVARIANT *))v15->lpVtbl->GetDetailsEx)(
                            v15,
                            pidl,
                            a3,
                            a4);
      if ( WhichFolderColumn >= 0 && a3->pid == 100 )
      {
        v9 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ParsingBindContext.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ParsingBindContext.fmtid.Data1 )
        {
          v9 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ParsingBindContext.fmtid.Data4;
        }
        if ( !v9 )
        {
          v13 = 0LL;
          if ( a4->vt == 13 || a4->vt == 9 )
          {
            llVal = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))a4->llVal;
            if ( llVal )
            {
              if ( (**llVal)(llVal, &GUID_0000000e_0000_0000_c000_000000000046, &v13) >= 0 )
              {
                ppvItem = 0LL;
                if ( SHCreateItemWithParent(
                       *((LPCITEMIDLIST *)this + 11),
                       (IShellFolder *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                       (LPCITEMIDLIST)a2,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       &ppvItem) >= 0 )
                {
                  (*(void (__fastcall **)(__int64, const wchar_t *, void *))(*(_QWORD *)v13 + 72LL))(
                    v13,
                    L"MergedFolderChildItem",
                    ppvItem);
                  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
              }
            }
          }
        }
      }
      ((void (__fastcall *)(struct IShellFolder2 *))v15->lpVtbl->Release)(v15);
      ILFree(pidl);
    }
  }
  return (unsigned int)WhichFolderColumn;
}
