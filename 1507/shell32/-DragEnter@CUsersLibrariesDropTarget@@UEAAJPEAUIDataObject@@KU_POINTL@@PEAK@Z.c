/*
 * XREFs of ?DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802A10D0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetItemFromDataObject @ 0x180089D60 (SHGetItemFromDataObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetLibraryDataObject@CUsersLibrariesDropTarget@@AEAAJPEAUIShellItem@@PEAUIDataObject@@PEAPEAU3@@Z @ 0x1802A1618 (-_GetLibraryDataObject@CUsersLibrariesDropTarget@@AEAAJPEAUIShellItem@@PEAUIDataObject@@PEAPEAU3.c)
 *     ?_IsLibraryByPath@CUsersLibrariesDropTarget@@AEAAHPEAUIShellItem@@@Z @ 0x1802A1764 (-_IsLibraryByPath@CUsersLibrariesDropTarget@@AEAAHPEAUIShellItem@@@Z.c)
 *     ?_TransferDescription@CUsersLibrariesDropTarget@@AEAAXPEAUIDataObject@@0@Z @ 0x1802A192C (-_TransferDescription@CUsersLibrariesDropTarget@@AEAAXPEAUIDataObject@@0@Z.c)
 *     ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180434230 (-DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 */

__int64 __fastcall CUsersLibrariesDropTarget::DragEnter(
        CUsersLibrariesDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  CUsersLibrariesDropTarget *v8; // rcx
  CUsersLibrariesDropTarget *v9; // rcx
  __int64 v10; // rsi
  CUsersLibrariesDropTarget *v11; // rcx
  struct IDataObject *v14; // [rsp+38h] [rbp-30h] BYREF
  void *ppv; // [rsp+40h] [rbp-28h] BYREF
  BOOL v16[2]; // [rsp+48h] [rbp-20h] BYREF
  BOOL v17; // [rsp+50h] [rbp-18h] BYREF

  CIDLDropTarget::DragEnter(this, a2, a3, a4, a5);
  *((_DWORD *)this + 16) = 0;
  if ( SHGetItemFromDataObject(
         a2,
         DOGIF_ONLY_IF_ONE|DOGIF_TRAVERSE_LINK,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv) >= 0 )
  {
    if ( (unsigned int)CUsersLibrariesDropTarget::_IsLibraryByPath(v8, (struct IShellItem *)ppv)
      && (int)CUsersLibrariesDropTarget::_GetLibraryDataObject(v9, (struct IShellItem *)ppv, a2, &v14) >= 0 )
    {
      if ( SHGetKnownFolderItem(
             &FOLDERID_Libraries,
             KF_FLAG_NO_ALIAS,
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)v16) >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, char *))(**(_QWORD **)v16 + 24LL))(
               *(_QWORD *)v16,
               0LL,
               &BHID_SFViewObject,
               &GUID_00000122_0000_0000_c000_000000000046,
               (char *)this + 88) >= 0 )
        {
          v10 = *((_QWORD *)this + 11);
          v17 = *a5 & 3;
          if ( (*(int (__fastcall **)(__int64, struct IDataObject *, _QWORD, struct _POINTL, BOOL *))(*(_QWORD *)v10 + 24LL))(
                 v10,
                 v14,
                 a3,
                 a4,
                 &v17) >= 0 )
          {
            CUsersLibrariesDropTarget::_TransferDescription(v11, v14, a2);
            *((_DWORD *)this + 16) = v17;
          }
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v16 + 16LL))(*(_QWORD *)v16);
      }
      ((void (__fastcall *)(struct IDataObject *))v14->lpVtbl->Release)(v14);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  *a5 = *((_DWORD *)this + 16);
  return 0LL;
}
