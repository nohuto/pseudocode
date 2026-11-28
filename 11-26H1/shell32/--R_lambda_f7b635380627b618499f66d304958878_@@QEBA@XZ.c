/*
 * XREFs of ??R_lambda_f7b635380627b618499f66d304958878_@@QEBA@XZ @ 0x180119F04
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_f7b635380627b618499f66d304958878_@@J@details@wil@@UEAAJXZ @ 0x180119EE0 (-Run@-$functor_wrapper_other@AEAV_lambda_f7b635380627b618499f66d304958878_@@J@details@wil@@UEAAJ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?IsUnderControlPanel@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18011A100 (-IsUnderControlPanel@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18011A3A0 (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x18011B810 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall _lambda_f7b635380627b618499f66d304958878_::operator()(__int64 a1)
{
  IUnknown *v2; // rcx
  HRESULT v3; // ebx
  void *v4; // rcx
  void *v5; // rcx
  HRESULT v7; // eax
  int ItemNamespaceCLSID; // eax
  LPVOID *i; // rbx
  void *v10; // rcx
  _DWORD Buf2[4]; // [rsp+20h] [rbp-50h] BYREF
  GUID v12; // [rsp+30h] [rbp-40h]
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl[2]; // [rsp+50h] [rbp-20h] BYREF
  char v16; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v2 = **(IUnknown ***)a1;
  if ( v2 )
  {
    pv = 0LL;
    ppidl[0] = (LPITEMIDLIST)&pv;
    ppidl[1] = 0LL;
    v16 = 1;
    v3 = SHGetIDListFromObject(v2, &ppidl[1]);
    if ( v16 )
    {
      v4 = *(void **)ppidl[0];
      *(_QWORD *)ppidl[0] = ppidl[1];
      if ( v4 )
        CoTaskMemFree(v4);
    }
    if ( v3 < 0 )
    {
      v5 = pv;
      pv = 0LL;
      if ( v5 )
        CoTaskMemFree(v5);
      return (unsigned int)v3;
    }
    **(_BYTE **)(a1 + 8) = IsUnderControlPanel((const struct _ITEMIDLIST_ABSOLUTE *)pv);
    if ( **(_BYTE **)(a1 + 8) )
      goto LABEL_19;
    ppv = 0LL;
    v7 = SHCreateItemFromIDList((LPCITEMIDLIST)pv, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v3 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3E,
        (int)"shell\\inc\\darkmodeutil.h",
        (const char *)(unsigned int)v7);
    }
    else
    {
      Buf2[0] = -121459909;
      Buf2[1] = 1104811964;
      Buf2[2] = -1657579369;
      Buf2[3] = -2010267779;
      v12 = CLSID_ResultsFolder;
      *(_OWORD *)ppidl = 0LL;
      ItemNamespaceCLSID = GetItemNamespaceCLSID((struct IShellItem *)ppv, (struct _GUID *)ppidl);
      if ( ItemNamespaceCLSID >= 0 )
      {
        for ( i = (LPVOID *)Buf2; i != &pv; i += 2 )
        {
          if ( !memcmp_0(ppidl, i, 0x10uLL) )
          {
            **(_BYTE **)(a1 + 8) = 1;
            break;
          }
        }
        if ( ppv )
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_19:
        v10 = pv;
        pv = 0LL;
        if ( v10 )
          CoTaskMemFree(v10);
        return 0LL;
      }
      v3 = ItemNamespaceCLSID;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &pv,
      0LL);
    return (unsigned int)v3;
  }
  return 0LL;
}
