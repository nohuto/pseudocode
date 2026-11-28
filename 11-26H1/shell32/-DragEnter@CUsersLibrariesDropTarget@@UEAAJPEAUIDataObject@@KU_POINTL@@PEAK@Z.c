/*
 * XREFs of ?DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18036FCE0
 * Callers:
 *     <none>
 * Callees:
 *     ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801D8B30 (-DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetLibraryDataObject@CUsersLibrariesDropTarget@@AEAAJPEAUIShellItem@@PEAUIDataObject@@PEAPEAU3@@Z @ 0x1803700E8 (-_GetLibraryDataObject@CUsersLibrariesDropTarget@@AEAAJPEAUIShellItem@@PEAUIDataObject@@PEAPEAU3.c)
 *     ?_IsLibraryByPath@CUsersLibrariesDropTarget@@AEAAHPEAUIShellItem@@@Z @ 0x180370214 (-_IsLibraryByPath@CUsersLibrariesDropTarget@@AEAAHPEAUIShellItem@@@Z.c)
 *     ?_TransferDescription@CUsersLibrariesDropTarget@@AEAAXPEAUIDataObject@@0@Z @ 0x180370408 (-_TransferDescription@CUsersLibrariesDropTarget@@AEAAXPEAUIDataObject@@0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUsersLibrariesDropTarget::DragEnter(
        CUsersLibrariesDropTarget *this,
        IUnknown *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  CUsersLibrariesDropTarget *v9; // rcx
  CUsersLibrariesDropTarget *v10; // rcx
  __int64 v11; // rcx
  CUsersLibrariesDropTarget *v12; // rcx
  struct IDataObject *v14; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  void *v16; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-18h] BYREF

  CIDLDropTarget::DragEnter(this, a2, a3, a4, a5);
  *((_DWORD *)this + 16) = 0;
  ppv = 0LL;
  if ( SHGetItemFromDataObject(
         (IDataObject *)a2,
         DOGIF_ONLY_IF_ONE|DOGIF_TRAVERSE_LINK,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv) >= 0 )
  {
    if ( CUsersLibrariesDropTarget::_IsLibraryByPath(v9, (struct IShellItem *)ppv) )
    {
      v14 = 0LL;
      if ( (int)CUsersLibrariesDropTarget::_GetLibraryDataObject(
                  v10,
                  (struct IShellItem *)ppv,
                  (struct IDataObject *)a2,
                  &v14) >= 0 )
      {
        v16 = 0LL;
        if ( SHGetKnownFolderItem(
               &FOLDERID_Libraries,
               KF_FLAG_NO_ALIAS,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v16) >= 0 )
        {
          if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, char *))(*(_QWORD *)v16 + 24LL))(
                 v16,
                 0LL,
                 &BHID_SFViewObject,
                 &GUID_00000122_0000_0000_c000_000000000046,
                 (char *)this + 88) >= 0 )
          {
            v11 = *((_QWORD *)this + 11);
            v17 = *a5 & 3;
            if ( (*(int (__fastcall **)(__int64, struct IDataObject *, _QWORD, struct _POINTL, unsigned int *))(*(_QWORD *)v11 + 24LL))(
                   v11,
                   v14,
                   a3,
                   a4,
                   &v17) >= 0 )
            {
              CUsersLibrariesDropTarget::_TransferDescription(v12, v14, (struct IDataObject *)a2);
              *((_DWORD *)this + 16) = v17;
            }
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
        }
        ((void (__fastcall *)(struct IDataObject *))v14->lpVtbl->Release)(v14);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  *a5 = *((_DWORD *)this + 16);
  return 0LL;
}
