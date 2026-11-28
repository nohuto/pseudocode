/*
 * XREFs of GetRealIDL @ 0x1804E7EB0
 * Callers:
 *     SHGetRealIDL @ 0x18020E610 (SHGetRealIDL.c)
 *     ?_PerformRename@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBGKW4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18024C238 (-_PerformRename@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBGKW4FOLDER_ENUM_MODE@@PEAPEAU_I.c)
 *     SimpleToRealIDListWithContext @ 0x1804E8A38 (SimpleToRealIDListWithContext.c)
 * Callees:
 *     DisplayNameOfW @ 0x1800456D0 (DisplayNameOfW.c)
 *     SHILCloneFirst @ 0x1800AD25C (SHILCloneFirst.c)
 *     SHGetAttributesWithBindCtx @ 0x1800ADF4C (SHGetAttributesWithBindCtx.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_IsFilePlaceholder@@YA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804E7C78 (-_IsFilePlaceholder@@YA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall GetRealIDL(__int64 a1, IShellFolder *a2, const ITEMIDLIST *a3, LPITEMIDLIST *a4)
{
  __int64 v8; // r8
  HRESULT v9; // ebp
  __int64 v11; // [rsp+40h] [rbp-268h] BYREF
  WCHAR v12[264]; // [rsp+50h] [rbp-258h] BYREF

  *a4 = 0LL;
  if ( ((__int64 (__fastcall *)(IShellFolder *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_6589b6d2_5f8d_4b9e_b7e0_23cdd9717d8c,
         &v11) < 0 )
  {
    if ( !a3
      || !a3->mkid.cb
      || !(unsigned int)SHGetAttributesWithBindCtx(a2, a3, v8, 0x40000000) && !_IsFilePlaceholder(a2, a3) )
    {
      return (unsigned int)SHILCloneFirst(a3, a4);
    }
    v9 = DisplayNameOfW((CControlPanelCategoryFolder *)a2, (const struct _ITEMID_CHILD *)a3, 0x8001u, v12, 0x104u);
    if ( v9 >= 0 )
    {
      v9 = IShellFolder_ParseDisplayName(a2, 0LL, a1, v12, 0LL, a4, 0LL);
      if ( v9 == -2147467263 )
        return (unsigned int)SHILCloneFirst(a3, a4);
    }
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, const ITEMIDLIST *, LPITEMIDLIST *))(*(_QWORD *)v11 + 24LL))(
           v11,
           a1,
           a3,
           a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v9;
}
