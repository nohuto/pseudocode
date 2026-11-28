/*
 * XREFs of ?_GetLibraryDataObject@CUsersLibrariesDropTarget@@AEAAJPEAUIShellItem@@PEAUIDataObject@@PEAPEAU3@@Z @ 0x1802A1618
 * Callers:
 *     ?DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802A10D0 (-DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1805012A8 (--$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CUsersLibrariesDropTarget::_GetLibraryDataObject(
        CUsersLibrariesDropTarget *this,
        struct IShellItem *a2,
        struct IDataObject *a3,
        struct IDataObject **a4)
{
  int v6; // esi
  int v7; // r8d
  int Related; // esi
  BOOL v10[2]; // [rsp+30h] [rbp-38h] BYREF
  BOOL v11[2]; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v12[8]; // [rsp+40h] [rbp-28h] BYREF

  *a4 = 0LL;
  v6 = (int)a2;
  if ( ((unsigned int (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a2->lpVtbl->GetAttributes)(
         a2,
         0x400000LL,
         v12) )
  {
    Related = _GetRelatedItem<IIdentityName>(
                v6,
                0,
                v7,
                (unsigned int)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (__int64)v11);
    if ( Related >= 0 )
    {
      Related = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, BOOL *))(**(_QWORD **)v11 + 24LL))(
                  *(_QWORD *)v11,
                  0LL,
                  &BHID_DataObject,
                  &GUID_0000010e_0000_0000_c000_000000000046,
                  v10);
      if ( Related >= 0 )
      {
        Related = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IDataObject **))v10)(
                    *(_QWORD *)v10,
                    &GUID_0000010e_0000_0000_c000_000000000046,
                    a4);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v10 + 16LL))(*(_QWORD *)v10);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v11 + 16LL))(*(_QWORD *)v11);
    }
  }
  else
  {
    return ((unsigned int (__fastcall *)(struct IDataObject *, GUID *, struct IDataObject **))a3->lpVtbl->QueryInterface)(
             a3,
             &GUID_0000010e_0000_0000_c000_000000000046,
             a4);
  }
  return (unsigned int)Related;
}
