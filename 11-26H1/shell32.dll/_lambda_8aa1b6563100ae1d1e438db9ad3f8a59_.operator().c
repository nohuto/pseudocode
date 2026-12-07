/*
 * XREFs of _lambda_8aa1b6563100ae1d1e438db9ad3f8a59_::operator()
 * Callers:
 *     ?IUnknown_GetCommandTargetFromSite@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_8aa1b6563100ae1d1e438db9ad3f8a59_::operator()(__int64 a1)
{
  void (__fastcall ***v2)(_QWORD, GUID *, __int64 **); // rcx
  __int64 v3; // rax
  int v4; // eax
  HRESULT v5; // ebx
  void *v6; // rdx
  void **v8; // [rsp+20h] [rbp-40h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-38h] BYREF
  char v10; // [rsp+30h] [rbp-30h]
  IUnknown *punk; // [rsp+38h] [rbp-28h] BYREF
  void *v12; // [rsp+40h] [rbp-20h] BYREF
  __int64 *v13; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v2 = **(void (__fastcall *****)(_QWORD, GUID *, __int64 **))a1;
  v13 = 0LL;
  (**v2)(v2, &GUID_2f88bdf3_66d2_406b_a9e8_85e34796ee2c, &v13);
  if ( !v13 )
  {
    goto LABEL_8;
  }
  punk = 0LL;
  v3 = *v13;
  punk = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64 *, IUnknown **))(v3 + 24))(v13, &punk);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v12 = 0LL;
    v8 = &v12;
    ppidl = 0LL;
    v10 = 1;
    v5 = SHGetIDListFromObject(punk, &ppidl);
    wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v8);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3448LL,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v5);
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &v12,
        0LL);
      goto LABEL_4;
    }
    v6 = v12;
    v12 = 0LL;
    ***(_QWORD ***)(a1 + 8) = v6;
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &v12,
      0LL);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punk);
LABEL_8:
    v5 = 0;
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3445LL,
    (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)(unsigned int)v4);
LABEL_4:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punk);
LABEL_9:
  wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)&v13);
  return (unsigned int)v5;
}
