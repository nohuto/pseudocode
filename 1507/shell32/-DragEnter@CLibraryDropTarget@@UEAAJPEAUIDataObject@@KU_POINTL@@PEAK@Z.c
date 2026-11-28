/*
 * XREFs of ?DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804D3830
 * Callers:
 *     <none>
 * Callees:
 *     SHGetTargetItem @ 0x18004B7CC (SHGetTargetItem.c)
 *     SHGetItemFromObject @ 0x180088AF0 (SHGetItemFromObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180434230 (-DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     DataObj_SetBlob @ 0x1804ED9DC (DataObj_SetBlob.c)
 *     IsValidLibraryLocation @ 0x1804F5978 (IsValidLibraryLocation.c)
 *     LoadCustomMessageForItem @ 0x1804F5A38 (LoadCustomMessageForItem.c)
 */

__int64 __fastcall CLibraryDropTarget::DragEnter(
        IUnknown **this,
        IUnknown *a2,
        int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  IUnknown *v7; // rdx
  __int64 v8; // rcx
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-C8h] BYREF
  int v12; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v13[1052]; // [rsp+44h] [rbp-BCh] BYREF

  CIDLDropTarget::DragEnter((CIDLDropTarget *)this, a2, a3, a4, a5);
  *a5 = 0;
  if ( SHGetItemFromObject(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    if ( (int)SHGetTargetItem(
                (_anonymous_namespace_ *)ppv,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (struct _ITEMIDLIST_ABSOLUTE **)&punk) >= 0 )
    {
      IUnknown_Set((IUnknown **)&ppv, punk);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    if ( (unsigned int)IsValidLibraryLocation(ppv) )
    {
      v7 = (IUnknown *)ppv;
      *a5 = 4;
      IUnknown_Set(this + 10, v7);
      v12 = 4;
      memset_0(v13, 0, 0x410uLL);
      if ( (int)LoadCustomMessageForItem(v8, this[11], 0LL, 34637LL) >= 0 )
        DataObj_SetBlob(this[7], (unsigned __int16)g_cfDropDescription, &v12, 1044LL);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return 0LL;
}
