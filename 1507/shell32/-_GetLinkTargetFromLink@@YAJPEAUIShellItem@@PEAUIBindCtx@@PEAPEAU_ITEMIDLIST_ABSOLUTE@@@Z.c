/*
 * XREFs of ?_GetLinkTargetFromLink@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18057ECF8
 * Callers:
 *     ?_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x18057EE78 (-_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAP.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall _GetLinkTargetFromLink(struct IShellItem *a1, struct IBindCtx *a2, LPITEMIDLIST *a3)
{
  HRESULT v4; // ebx
  IUnknown *punk; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  punk = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, struct IBindCtx *, const GUID *, GUID *, IUnknown **))a1->lpVtbl->BindToHandler)(
         a1,
         a2,
         &BHID_LinkTargetItem,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &punk);
  if ( v4 >= 0 )
    v4 = SHGetIDListFromObject(punk, a3);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&punk);
  return (unsigned int)v4;
}
