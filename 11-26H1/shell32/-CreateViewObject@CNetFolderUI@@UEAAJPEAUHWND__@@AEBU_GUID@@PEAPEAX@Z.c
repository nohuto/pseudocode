/*
 * XREFs of ?CreateViewObject@CNetFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18011ABA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHCreateShellFolderView @ 0x180044D70 (SHCreateShellFolderView.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180119A20 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x18011B810 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ?GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18011BABC (-GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHELL32_CDefFolderMenu_Create2Ex @ 0x1801C21F0 (SHELL32_CDefFolderMenu_Create2Ex.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     CNetFolderViewCB_CreateInstance @ 0x1804D0E4C (CNetFolderViewCB_CreateInstance.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CNetFolderUI::CreateViewObject(CNetFolderUI *this, HWND a2, const struct _GUID *a3, IShellView **a4)
{
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  HRESULT IDList; // ebx
  void *v15; // rcx
  void *ppv; // [rsp+50h] [rbp-19h] BYREF
  SFV_CREATE pcsfv; // [rsp+58h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  *a4 = 0LL;
  v8 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
    v8 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
  if ( v8 )
  {
    v9 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_ITransferSource.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_ITransferSource.Data1 )
      v9 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_ITransferSource.Data4;
    if ( v9 )
    {
      v10 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_INewItemAdvisor.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_INewItemAdvisor.Data1 )
        v10 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_INewItemAdvisor.Data4;
      if ( !v10 )
        goto LABEL_17;
      v11 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_dc0ac42a_141e_4876_9c43_824829440de0.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_dc0ac42a_141e_4876_9c43_824829440de0.Data1 )
        v11 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_dc0ac42a_141e_4876_9c43_824829440de0.Data4;
      if ( v11 )
      {
        v12 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
        if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
          v12 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
        if ( v12 )
          return 2147500034LL;
        memset(&pcsfv, 0, sizeof(pcsfv));
        pcsfv.cbSize = 32;
        CNetFolderViewCB_CreateInstance(this, &pcsfv.psfvcb);
        IDList = (**(__int64 (__fastcall ***)(CNetFolderUI *, GUID *, IShellFolder **))this)(
                   this,
                   &GUID_000214e6_0000_0000_c000_000000000046,
                   &pcsfv.pshf);
        if ( IDList >= 0 )
        {
          IDList = SHCreateShellFolderView(&pcsfv, a4);
          ((void (__fastcall *)(IShellFolder *))pcsfv.pshf->lpVtbl->Release)(pcsfv.pshf);
        }
        if ( pcsfv.psfvcb )
          ((void (__fastcall *)(IShellFolderViewCB *))pcsfv.psfvcb->lpVtbl[2].MessageSFVCB)(pcsfv.psfvcb);
      }
      else
      {
LABEL_17:
        IDList = (**(__int64 (__fastcall ***)(CNetFolderUI *, const struct _GUID *, IShellView **))this)(this, a3, a4);
      }
      goto LABEL_18;
    }
    ppv = 0LL;
    pv = 0LL;
    *(_QWORD *)&pcsfv.cbSize = &pv;
    pcsfv.pshf = 0LL;
    LOBYTE(pcsfv.psvOuter) = 1;
    IDList = CNetFolderUI::GetIDList(this, (struct _ITEMIDLIST_ABSOLUTE **)&pcsfv.pshf);
    if ( LOBYTE(pcsfv.psvOuter) )
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        *(_QWORD *)&pcsfv.cbSize,
        pcsfv.pshf);
    if ( IDList < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x141,
        (int)"shell\\shell32\\netfldr_ui.cpp",
        (const char *)(unsigned int)IDList);
      v15 = pv;
      pv = 0LL;
      if ( v15 )
        CoTaskMemFree(v15);
      return (unsigned int)IDList;
    }
    IDList = SHCreateItemFromIDList((LPCITEMIDLIST)pv, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( IDList >= 0 )
    {
      IDList = CreateDisplayNameRemapTransferSource(ppv, a2, a3, a4);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    goto LABEL_32;
  }
  ppv = 0LL;
  IDList = (**(__int64 (__fastcall ***)(CNetFolderUI *, GUID *, void **))this)(
             this,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &ppv);
  if ( IDList < 0 )
    goto LABEL_18;
  pv = 0LL;
  *(_QWORD *)&pcsfv.cbSize = &pv;
  pcsfv.pshf = 0LL;
  LOBYTE(pcsfv.psvOuter) = 1;
  IDList = CNetFolderUI::GetIDList(this, (struct _ITEMIDLIST_ABSOLUTE **)&pcsfv.pshf);
  wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&pcsfv);
  if ( IDList >= 0 )
  {
    IDList = SHELL32_CDefFolderMenu_Create2Ex(
               (int)pv,
               (int)a2,
               0,
               0,
               (__int64)ppv,
               ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
               0,
               0LL,
               (void **)a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_32:
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &pv,
      0LL);
LABEL_18:
    if ( IDList == -2147467263 )
      return (unsigned int)-2147467262;
    return (unsigned int)IDList;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x12E,
    (int)"shell\\shell32\\netfldr_ui.cpp",
    (const char *)(unsigned int)IDList);
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(&pv, 0LL);
  return (unsigned int)IDList;
}
