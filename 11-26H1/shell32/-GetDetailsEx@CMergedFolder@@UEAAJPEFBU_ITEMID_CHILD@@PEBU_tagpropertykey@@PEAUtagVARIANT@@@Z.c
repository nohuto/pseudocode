/*
 * XREFs of ?GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18005F2B0
 * Callers:
 *     ?GetValue@CCDBurnFolderPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18041D0E0 (-GetValue@CCDBurnFolderPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z @ 0x18005F4D0 (-_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18014967C (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x180417DDC (-_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::GetDetailsEx(
        LPCITEMIDLIST *this,
        const struct _ITEMID_CHILD *a2,
        GUID *rguid1,
        struct tagVARIANT *a4)
{
  int WhichFolderColumn; // ebx
  __int64 v9; // rax
  int (__fastcall ***llVal)(_QWORD, GUID *, __int64 *); // rcx
  int v12; // r9d
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h] BYREF
  void *ppvItem; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellFolder2 *v16; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v17[264]; // [rsp+50h] [rbp-B0h] BYREF

  if ( rguid1[1].Data1 == 3 && IsEqualGUID(rguid1, &PKEY_WhichFolder) )
  {
    WhichFolderColumn = CMergedFolder::_GetWhichFolderColumn((CMergedFolder *)this, a2, v17, v12);
    if ( WhichFolderColumn >= 0 )
      return (unsigned int)InitVariantFromString(v17, a4);
  }
  else
  {
    v16 = 0LL;
    pidl = 0LL;
    WhichFolderColumn = CMergedFolder::_GetFolder2((CMergedFolder *)this, a2, (struct _ITEMID_CHILD **)&pidl, &v16);
    if ( WhichFolderColumn >= 0 )
    {
      WhichFolderColumn = ((__int64 (__fastcall *)(struct IShellFolder2 *, LPITEMIDLIST, GUID *, struct tagVARIANT *))v16->lpVtbl->GetDetailsEx)(
                            v16,
                            pidl,
                            rguid1,
                            a4);
      if ( WhichFolderColumn >= 0 && rguid1[1].Data1 == 100 )
      {
        v9 = *(_QWORD *)&rguid1->Data1 - *(_QWORD *)&PKEY_ParsingBindContext.fmtid.Data1;
        if ( *(_QWORD *)&rguid1->Data1 == *(_QWORD *)&PKEY_ParsingBindContext.fmtid.Data1 )
          v9 = *(_QWORD *)rguid1->Data4 - *(_QWORD *)PKEY_ParsingBindContext.fmtid.Data4;
        if ( !v9 )
        {
          v14 = 0LL;
          if ( a4->vt == 13 || a4->vt == 9 )
          {
            llVal = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))a4->llVal;
            if ( llVal )
            {
              if ( (**llVal)(llVal, &GUID_0000000e_0000_0000_c000_000000000046, &v14) >= 0 )
              {
                ppvItem = 0LL;
                if ( SHCreateItemWithParent(
                       this[11],
                       (IShellFolder *)((unsigned __int64)(this + 2) & -(__int64)(this != 0LL)),
                       (LPCITEMIDLIST)a2,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       &ppvItem) >= 0 )
                {
                  (*(void (__fastcall **)(__int64, const wchar_t *, void *))(*(_QWORD *)v14 + 72LL))(
                    v14,
                    L"MergedFolderChildItem",
                    ppvItem);
                  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
              }
            }
          }
        }
      }
      ((void (__fastcall *)(struct IShellFolder2 *))v16->lpVtbl->Release)(v16);
      ILFree(pidl);
    }
  }
  return (unsigned int)WhichFolderColumn;
}
