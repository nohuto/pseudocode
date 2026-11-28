/*
 * XREFs of ?v_CreateViewObject@CPublishedItemsFolder@@EEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180473700
 * Callers:
 *     <none>
 * Callees:
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x180028D4C (--0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHCreateShellFolderView @ 0x180044D70 (SHCreateShellFolderView.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     __ @ 0x1800B8840 (__.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??0CFDFolderNotifySourceWrapper@@QEAA@XZ @ 0x1803E22C0 (--0CFDFolderNotifySourceWrapper@@QEAA@XZ.c)
 *     ?Release@CFDFolderNotifySourceWrapper@@UEAAKXZ @ 0x1803E4D10 (-Release@CFDFolderNotifySourceWrapper@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPublishedItemsFolder::v_CreateViewObject(
        const struct _ITEMIDLIST_ABSOLUTE **this,
        HWND a2,
        struct _GUID *a3,
        void **a4)
{
  _QWORD *v7; // rcx
  CBaseShellFolderViewCB *v8; // rax
  CBaseShellFolderViewCB *v9; // rbx
  unsigned int v10; // ebx
  _QWORD *v11; // rcx
  _QWORD *v12; // rcx
  CFDFolderNotifySourceWrapper *v13; // rax
  CFDFolderNotifySourceWrapper *v14; // rax
  CFDFolderNotifySourceWrapper *v15; // rsi
  _QWORD *v16; // rcx
  __int64 v17; // r8
  SFV_CREATE pcsfv; // [rsp+38h] [rbp-38h] BYREF
  IShellView *ppsv; // [rsp+58h] [rbp-18h] BYREF

  *a4 = 0LL;
  if ( _(a3, &GUID_000214e3_0000_0000_c000_000000000046) )
  {
    memset(&pcsfv, 0, sizeof(pcsfv));
    pcsfv.cbSize = 32;
    v8 = (CBaseShellFolderViewCB *)operator new(0x60uLL);
    v9 = v8;
    if ( v8 )
    {
      CBaseShellFolderViewCB::CBaseShellFolderViewCB(v8, this[17]);
      *(_QWORD *)v9 = &CPublishedItemsFolderViewCB::`vftable'{for `IShellFolderViewCB'};
      *((_QWORD *)v9 + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
      *((_QWORD *)v9 + 2) = &CPublishedItemsFolderViewCB::`vftable'{for `IFolderViewSettings'};
      *((_QWORD *)v9 + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
      *((_QWORD *)v9 + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
      *((_QWORD *)v9 + 5) = &CPublishedItemsFolderViewCB::`vftable'{for `CObjectWithSite'};
      *((_BYTE *)v9 + 88) = 0;
    }
    else
    {
      v9 = 0LL;
    }
    pcsfv.psfvcb = (IShellFolderViewCB *)v9;
    (**(void (__fastcall ***)(_QWORD, GUID *, IShellFolder **))*(this - 3))(
      *(this - 3),
      &GUID_000214e6_0000_0000_c000_000000000046,
      &pcsfv.pshf);
    ppsv = 0LL;
    v10 = SHCreateShellFolderView(&pcsfv, &ppsv);
    if ( (v10 & 0x80000000) == 0 )
      v10 = ((__int64 (__fastcall *)(IShellView *, struct _GUID *, void **))ppsv->lpVtbl->QueryInterface)(ppsv, a3, a4);
    SafeRelease<IUpdatableItemSet>((__int64 *)&pcsfv.pshf);
    SafeRelease<IUpdatableItemSet>((__int64 *)&pcsfv.psfvcb);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppsv);
    return v10;
  }
  if ( _(v7, &GUID_dc0ac42a_141e_4876_9c43_824829440de0) )
    return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, struct _GUID *, void **))*(this - 3))(*(this - 3), a3, a4);
  if ( !_(v11, &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd) )
  {
    if ( _(v12, &IID_ITransferSource) )
      return (unsigned int)SHCreateDelegatingTransfer(
                             (unsigned __int64)(this + 2) & -(__int64)(this != (const struct _ITEMIDLIST_ABSOLUTE **)48),
                             0LL,
                             v17,
                             a3,
                             a4);
    v10 = -2147467262;
    if ( !_(v16, &IID_IFrameLayoutDefinitionFactory) )
      return v10;
    return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, struct _GUID *, void **))*(this - 3))(*(this - 3), a3, a4);
  }
  v13 = (CFDFolderNotifySourceWrapper *)operator new(0x28uLL);
  if ( v13 && (v14 = CFDFolderNotifySourceWrapper::CFDFolderNotifySourceWrapper(v13), (v15 = v14) != 0LL) )
  {
    v10 = QISearch(v14, &`CFDFolderNotifySourceWrapper::QueryInterface'::`2'::qit, a3, a4);
    CFDFolderNotifySourceWrapper::Release(v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
