/*
 * XREFs of ?_OnGetAttributesOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180466DF4
 * Callers:
 *     ?GetAttributesOf@CPublishedItemsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180391210 (-GetAttributesOf@CPublishedItemsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?OnGetAttributesOf@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180392430 (-OnGetAttributesOf@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180394640 (-v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@.c)
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803950C0 (-v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMID.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CLibrariesFolderBase::_OnGetAttributesOf(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        unsigned int a3,
        const struct _ITEMID_CHILD *const *a4,
        unsigned int *a5)
{
  CLibrariesFolderBase *v8; // r14
  HRESULT (__stdcall *GetAttributesOf)(IShellFolder *, UINT, LPCITEMIDLIST *, SFGAOF *); // rbx
  unsigned int v10; // ebp

  v8 = this;
  if ( a2 )
  {
    GetAttributesOf = a2->lpVtbl->GetAttributesOf;
    this = (CLibrariesFolderBase *)a2;
  }
  else
  {
    GetAttributesOf = *(HRESULT (__stdcall **)(IShellFolder *, UINT, LPCITEMIDLIST *, SFGAOF *))(*(_QWORD *)this + 120LL);
  }
  v10 = ((__int64 (__fastcall *)(CLibrariesFolderBase *, _QWORD, const struct _ITEMID_CHILD *const *, unsigned int *))GetAttributesOf)(
          this,
          a3,
          a4,
          a5);
  if ( (*(unsigned int (__fastcall **)(CLibrariesFolderBase *, struct IShellFolder *, _QWORD, const struct _ITEMID_CHILD *const *))(*(_QWORD *)v8 + 176LL))(
         v8,
         a2,
         a3,
         a4) )
  {
    *a5 &= 0xB7BFFFFD;
  }
  return v10;
}
