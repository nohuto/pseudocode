/*
 * XREFs of ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x1800E7310
 * Callers:
 *     ?_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z @ 0x1800E70A0 (-_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z.c)
 *     ?_LoadCategories@CControlPanelCategoryList@@AEAAJPEAUIShellFolder2@@@Z @ 0x1804A6338 (-_LoadCategories@CControlPanelCategoryList@@AEAAJPEAUIShellFolder2@@@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180029D88 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x180034A24 (SHFullIDListFromFolderAndRelativeItem.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     DisplayNameOfW @ 0x180083CF0 (DisplayNameOfW.c)
 *     ?s_Create@CControlPanelItem@@SAJPEAPEAV1@@Z @ 0x1800E74E8 (-s_Create@CControlPanelItem@@SAJPEAPEAV1@@Z.c)
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x1800E7884 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     ?Release@CControlPanelItem@@QEAAKXZ @ 0x180230B48 (-Release@CControlPanelItem@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CControlPanelItemListBase::AppendItem(HDPA *this, IUnknown *a2, const ITEMIDLIST *a3, int *a4)
{
  int v8; // ebx
  void *v9; // rdi
  unsigned int v10; // eax
  int inserted; // eax
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-58h] BYREF
  void *ppvObj; // [rsp+38h] [rbp-50h] BYREF

  pidl = 0LL;
  v8 = SHFullIDListFromFolderAndRelativeItem(a2, a3, &pidl);
  if ( v8 >= 0 )
  {
    ppvObj = 0LL;
    v8 = CControlPanelItem::s_Create((struct CControlPanelItem **)&ppvObj);
    if ( v8 >= 0 )
    {
      v9 = ppvObj;
      if ( a4
        || (ppvObj = 0LL, v8 = SHGetImageList(2, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj), v8 >= 0)
        && (v10 = SHMapPIDLToSystemImageListIndex((IShellFolder *)a2, a3, 0LL),
            v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64))(*(_QWORD *)ppvObj + 80LL))(
                   ppvObj,
                   v10,
                   0LL,
                   (__int64)v9 + 2064),
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObj + 16LL))(ppvObj),
            v8 >= 0) )
      {
        v8 = DisplayNameOfW((__int64)a2, a3, 0, (WCHAR *)v9, 0x104u);
        if ( v8 >= 0 )
        {
          v8 = DisplayNameOfW((__int64)a2, a3, 0x8001u, (WCHAR *)v9 + 260, 0x104u);
          if ( v8 >= 0 )
          {
            v8 = SHILClone(pidl, (struct _ITEMIDLIST_RELATIVE **)v9 + 260);
            if ( v8 >= 0 )
            {
              GetStringProperty(
                (struct IShellFolder2 *)a2,
                (const struct _ITEMID_CHILD *)a3,
                &PKEY_Comment,
                (unsigned __int16 *)v9 + 520,
                0x200u);
              inserted = DPA_InsertPtr(this[2], 0x7FFFFFFF, v9);
              if ( a4 )
                *a4 = inserted;
              if ( inserted == -1 )
              {
                v8 = -2147024882;
              }
              else
              {
                v8 = 0;
                _InterlockedIncrement((volatile signed __int32 *)v9 + 528);
              }
            }
          }
        }
      }
      CControlPanelItem::Release((CControlPanelItem *)v9);
    }
    ILFree(pidl);
  }
  return (unsigned int)v8;
}
