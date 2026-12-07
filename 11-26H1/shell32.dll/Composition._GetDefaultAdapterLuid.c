/*
 * XREFs of ?_GetDefaultAdapterLuid@Composition@@IEAAJPEAU_LUID@@@Z
 * Callers:
 *     ?GetDefaultDevice@Composition@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_EnsureDXGIFactory@Composition@@IEAAJAEAV?$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Composition::_GetDefaultAdapterLuid(Composition *this, struct _LUID *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rax
  int v6; // eax
  __int64 v7; // rdx
  int v9[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v10; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v11[296]; // [rsp+30h] [rbp-D0h] BYREF
  struct _LUID v12; // [rsp+158h] [rbp+58h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  *(_QWORD *)v9 = 0LL;
  v3 = Composition::_EnsureDXGIFactory((__int64)this, (__int64 *)v9);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v10 = 0LL;
    v5 = **(_QWORD **)v9;
    v10 = 0LL;
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(v5 + 96))(*(_QWORD *)v9, 0LL, &v10);
    v4 = v6;
    if ( v6 >= 0 )
    {
      memset_0(v11, 0, 0x138uLL);
      v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v10 + 80LL))(v10, v11);
      v4 = v6;
      if ( v6 >= 0 )
      {
        *a2 = v12;
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v10);
        v4 = 0;
        goto LABEL_9;
      }
      v7 = 332LL;
    }
    else
    {
      v7 = 329LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
      (const char *)(unsigned int)v6);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      326LL,
      (__int64)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
      (const char *)(unsigned int)v3);
  }
LABEL_9:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v9);
  return v4;
}
