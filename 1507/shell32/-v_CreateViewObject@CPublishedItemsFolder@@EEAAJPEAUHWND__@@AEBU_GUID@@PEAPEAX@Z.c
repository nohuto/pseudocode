/*
 * XREFs of ?v_CreateViewObject@CPublishedItemsFolder@@EEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FD1C0
 * Callers:
 *     ?_OnCreateViewObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FCC44 (-_OnCreateViewObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEAUHWND__@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     ??1?$CComPtr@UIShellView@@@ATL@@QEAA@XZ @ 0x18001F810 (--1-$CComPtr@UIShellView@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z @ 0x180061624 (--$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z.c)
 *     SHCreateShellFolderView @ 0x180088CC0 (SHCreateShellFolderView.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHCreateDelegatingTransfer @ 0x1802651E0 (SHCreateDelegatingTransfer.c)
 *     CFDFolderNotifySourceWrapper_CreateInstance @ 0x180369140 (CFDFolderNotifySourceWrapper_CreateInstance.c)
 *     ??0CPublishedItemsFolderViewCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@_N@Z @ 0x180390DE0 (--0CPublishedItemsFolderViewCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@_N@Z.c)
 *     ?_IsOnline@CPublishedItemsFolder@@AEAA_NXZ @ 0x180393EC4 (-_IsOnline@CPublishedItemsFolder@@AEAA_NXZ.c)
 */

__int64 __fastcall CPublishedItemsFolder::v_CreateViewObject(
        const struct _ITEMIDLIST_ABSOLUTE **this,
        HWND a2,
        const struct _GUID *a3,
        void **a4)
{
  int v4; // r14d
  __int64 v8; // rax
  HRESULT v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  CPublishedItemsFolderViewCB *v16; // rbx
  bool IsOnline; // al
  SFV_CREATE pcsfv; // [rsp+30h] [rbp-30h] BYREF
  IShellView *ppsv; // [rsp+50h] [rbp-10h] BYREF

  v4 = 0;
  *a4 = 0LL;
  v8 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_000214e3_0000_0000_c000_000000000046.Data1;
  v9 = -2147467262;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_000214e3_0000_0000_c000_000000000046.Data1 )
    v8 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_000214e3_0000_0000_c000_000000000046.Data4;
  if ( v8 )
  {
    v10 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_dc0ac42a_141e_4876_9c43_824829440de0.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_dc0ac42a_141e_4876_9c43_824829440de0.Data1 )
      v10 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_dc0ac42a_141e_4876_9c43_824829440de0.Data4;
    if ( v10 )
    {
      v11 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd.Data1 )
        v11 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd.Data4;
      if ( !v11 )
        return (unsigned int)CFDFolderNotifySourceWrapper_CreateInstance(this, a3, a4);
      v12 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_ITransferSource.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_ITransferSource.Data1 )
        v12 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_ITransferSource.Data4;
      if ( !v12 )
      {
        if ( this != (const struct _ITEMIDLIST_ABSOLUTE **)48 )
          v4 = (_DWORD)this + 16;
        return (unsigned int)SHCreateDelegatingTransfer(v4, 0, (_DWORD)a2, (_DWORD)a3, (__int64)a4);
      }
      v13 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IFrameLayoutDefinitionFactory.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IFrameLayoutDefinitionFactory.Data1 )
        v13 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IFrameLayoutDefinitionFactory.Data4;
      if ( v13 )
        return (unsigned int)v9;
    }
    return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*(this - 3))(
                           *(this - 3),
                           a3,
                           a4);
  }
  memset(&pcsfv.pshf, 0, 24);
  pcsfv.cbSize = 32;
  v16 = (CPublishedItemsFolderViewCB *)DirectUI::HAllocAndZero((DirectUI *)0x58);
  if ( v16 )
  {
    IsOnline = CPublishedItemsFolder::_IsOnline((CPublishedItemsFolder *)(this - 6));
    pcsfv.psfvcb = (IShellFolderViewCB *)CPublishedItemsFolderViewCB::CPublishedItemsFolderViewCB(
                                           v16,
                                           this[17],
                                           IsOnline);
  }
  else
  {
    pcsfv.psfvcb = 0LL;
  }
  (**(void (__fastcall ***)(_QWORD, GUID *, IShellFolder **))*(this - 3))(
    *(this - 3),
    &GUID_000214e6_0000_0000_c000_000000000046,
    &pcsfv.pshf);
  ppsv = 0LL;
  v9 = SHCreateShellFolderView(&pcsfv, &ppsv);
  if ( v9 >= 0 )
    v9 = ((__int64 (__fastcall *)(IShellView *, const struct _GUID *, void **))ppsv->lpVtbl->QueryInterface)(
           ppsv,
           a3,
           a4);
  SafeRelease<IUpdatableItemSet>((__int64 *)&pcsfv.pshf);
  SafeRelease<IShellFolderViewCB>((CBaseShellFolderViewCB **)&pcsfv.psfvcb);
  ATL::CComPtr<IShellView>::~CComPtr<IShellView>((CDefView **)&ppsv);
  return (unsigned int)v9;
}
