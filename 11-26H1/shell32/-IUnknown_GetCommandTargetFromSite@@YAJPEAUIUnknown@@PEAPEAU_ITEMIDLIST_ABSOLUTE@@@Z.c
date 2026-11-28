/*
 * XREFs of ?IUnknown_GetCommandTargetFromSite@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802044E4
 * Callers:
 *     ?GetState@CNewItemCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180198DF0 (-GetState@CNewItemCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?EnumSubCommands@CNewItemCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1801C1D00 (-EnumSubCommands@CNewItemCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 *     ?CreateAndInitializeNewMenu@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180202F48 (-CreateAndInitializeNewMenu@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FDC68 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180119A20 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x18011B810 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ??0_lambda_d149519b8a064852313c1a08d1b4e2cb_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z @ 0x18020462C (--0_lambda_d149519b8a064852313c1a08d1b4e2cb_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z.c)
 *     _lambda_8aa1b6563100ae1d1e438db9ad3f8a59_::operator() @ 0x180204640 (_lambda_8aa1b6563100ae1d1e438db9ad3f8a59_--operator().c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IUnknown_GetCommandTargetFromSite(struct IUnknown *a1, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  _lambda_d149519b8a064852313c1a08d1b4e2cb_ *v2; // rax
  int CurrentView; // eax
  HRESULT v4; // ebx
  void *v6; // rcx
  void **v7; // [rsp+20h] [rbp-50h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-48h] BYREF
  char v9; // [rsp+30h] [rbp-40h]
  HINSTANCE v10; // [rsp+38h] [rbp-38h] BYREF
  struct IUnknown *v11; // [rsp+40h] [rbp-30h] BYREF
  void *v12; // [rsp+48h] [rbp-28h] BYREF
  IUnknown *punk[2]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v11 = a1;
  v10 = (HINSTANCE)a2;
  *a2 = 0LL;
  v2 = _lambda_d149519b8a064852313c1a08d1b4e2cb_::_lambda_d149519b8a064852313c1a08d1b4e2cb_(
         (_lambda_d149519b8a064852313c1a08d1b4e2cb_ *)punk,
         (void **)&v11,
         &v10);
  lambda_8aa1b6563100ae1d1e438db9ad3f8a59_::operator()(v2);
  if ( !*(_QWORD *)v10 )
  {
    punk[0] = 0LL;
    CurrentView = IUnknown_QueryCurrentView(v11, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, (void **)punk);
    v4 = CurrentView;
    if ( CurrentView < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD82,
        (int)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)CurrentView);
LABEL_6:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)punk);
      return (unsigned int)v4;
    }
    v12 = 0LL;
    v7 = &v12;
    ppidl = 0LL;
    v9 = 1;
    v4 = SHGetIDListFromObject(punk[0], &ppidl);
    wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v7);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD85,
        (int)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v4);
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &v12,
        0LL);
      goto LABEL_6;
    }
    v6 = v12;
    v12 = 0LL;
    *(_QWORD *)v10 = v6;
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &v12,
      0LL);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)punk);
  }
  return 0LL;
}
