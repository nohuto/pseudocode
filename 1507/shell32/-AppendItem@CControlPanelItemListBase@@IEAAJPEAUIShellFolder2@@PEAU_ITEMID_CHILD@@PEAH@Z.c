/*
 * XREFs of ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x18010A344
 * Callers:
 *     ?_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z @ 0x1801074BC (-_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z.c)
 *     ?_LoadCategories@CControlPanelCategoryList@@AEAAJPEAUIShellFolder2@@@Z @ 0x18010AE78 (-_LoadCategories@CControlPanelCategoryList@@AEAAJPEAUIShellFolder2@@@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x1800456D0 (DisplayNameOfW.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x180045778 (SHFullIDListFromFolderAndRelativeItem.c)
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x1800C11A0 (SHMapPIDLToSystemImageListIndex.c)
 *     SHGetImageList @ 0x1800EDEE0 (SHGetImageList.c)
 *     ?s_Create@CControlPanelItem@@SAJPEAPEAV1@@Z @ 0x18010A578 (-s_Create@CControlPanelItem@@SAJPEAPEAV1@@Z.c)
 *     ?Release@CControlPanelItem@@QEAAKXZ @ 0x18010A620 (-Release@CControlPanelItem@@QEAAKXZ.c)
 *     GetStringProperty @ 0x18010A6AC (GetStringProperty.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelItemListBase::AppendItem(
        CControlPanelItemListBase *this,
        IUnknown *a2,
        const ITEMIDLIST *a3,
        int *a4)
{
  CControlPanelItemListBase *v6; // rbx
  int v8; // esi
  char *v9; // rbp
  int inserted; // eax
  unsigned int v12; // eax
  void *p; // [rsp+30h] [rbp-78h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-70h] BYREF
  CControlPanelItemListBase *v15; // [rsp+40h] [rbp-68h]
  void *ppvObj; // [rsp+48h] [rbp-60h] BYREF

  v15 = this;
  v6 = this;
  v8 = SHFullIDListFromFolderAndRelativeItem(a2, a3, (LPITEMIDLIST *)&pv);
  if ( v8 >= 0 )
  {
    v8 = CControlPanelItem::s_Create((struct CControlPanelItem **)&p);
    if ( v8 < 0 )
    {
LABEL_13:
      CoTaskMemFree(pv);
      return (unsigned int)v8;
    }
    v9 = (char *)p;
    if ( !a4 )
    {
      v8 = SHGetImageList(2, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj);
      if ( v8 < 0 )
      {
LABEL_12:
        CControlPanelItem::Release((CControlPanelItem *)v9);
        goto LABEL_13;
      }
      v12 = SHMapPIDLToSystemImageListIndex((IShellFolder *)a2, a3, 0LL);
      v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, char *))(*(_QWORD *)ppvObj + 80LL))(
             ppvObj,
             v12,
             0LL,
             v9 + 2064);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObj + 16LL))(ppvObj);
      v6 = v15;
    }
    if ( v8 >= 0 )
    {
      v8 = DisplayNameOfW((CControlPanelCategoryFolder *)a2, (const struct _ITEMID_CHILD *)a3, 0, (WCHAR *)v9, 0x104u);
      if ( v8 >= 0 )
      {
        v8 = DisplayNameOfW(
               (CControlPanelCategoryFolder *)a2,
               (const struct _ITEMID_CHILD *)a3,
               0x8001u,
               (WCHAR *)v9 + 260,
               0x104u);
        if ( v8 >= 0 )
        {
          v8 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)pv, (struct _ITEMIDLIST_RELATIVE **)v9 + 260);
          if ( v8 >= 0 )
          {
            GetStringProperty(a2, a3, &PKEY_Comment, v9 + 1040, 512);
            inserted = DPA_InsertPtr(*((HDPA *)v6 + 2), 0x7FFFFFFF, v9);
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
              v9 = (char *)p;
            }
          }
        }
      }
    }
    goto LABEL_12;
  }
  return (unsigned int)v8;
}
