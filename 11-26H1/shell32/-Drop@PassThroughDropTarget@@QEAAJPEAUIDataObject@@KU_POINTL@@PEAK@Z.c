/*
 * XREFs of ?Drop@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180287A24
 * Callers:
 *     ?PassThroughDrop@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803410C0 (-PassThroughDrop@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1800F6E2C (-reset@-$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ.c)
 *     ??4?$com_ptr_t@UIDataObject@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIDataObject@@@Z @ 0x1801D7A28 (--4-$com_ptr_t@UIDataObject@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIDataObject@@@Z.c)
 *     ?DragLeave@PassThroughDropTarget@@QEAAJXZ @ 0x180287C10 (-DragLeave@PassThroughDropTarget@@QEAAJXZ.c)
 *     ?reset@?$unique_com_call@UIObjectWithSite@@$$A6AXPEAU1@@Z$1?SetSiteNull@details@wil@@YAX0@Z@wil@@QEAAXPEAUIObjectWithSite@@@Z @ 0x180287C7C (-reset@-$unique_com_call@UIObjectWithSite@@$$A6AXPEAU1@@Z$1-SetSiteNull@details@wil@@YAX0@Z@wil@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@PEBG@Z @ 0x1802DCC20 (-EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUI.c)
 *     ?com_set_site@wil@@YA?AV?$unique_com_call@UIObjectWithSite@@$$A6AXPEAU1@@Z$1?SetSiteNull@details@wil@@YAX0@Z@1@PEAUIUnknown@@0@Z @ 0x18034D00C (-com_set_site@wil@@YA-AV-$unique_com_call@UIObjectWithSite@@$$A6AXPEAU1@@Z$1-SetSiteNull@details.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall PassThroughDropTarget::Drop(
        PassThroughDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  __int64 v9; // rcx
  HWND v10; // rbx
  struct IDropTarget *v11; // rsi
  EdpHelpers *v12; // rax
  int v13; // eax
  const unsigned __int16 *v15; // [rsp+20h] [rbp-40h]
  _BYTE v16[8]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17[2]; // [rsp+38h] [rbp-28h] BYREF
  char v18; // [rsp+48h] [rbp-18h]
  __int64 v19; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v9 = *((_QWORD *)this + 5);
  v19 = v9;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  wil::com_ptr_t<IDataObject,wil::err_returncode_policy>::operator=((__int64 *)this, (__int64)a2);
  (*(void (__fastcall **)(__int64, _QWORD, unsigned int *, __int64))(*(_QWORD *)v19 + 40LL))(
    v19,
    (unsigned int)(*((_DWORD *)this + 2) | *((_DWORD *)this + 3)),
    a5,
    3LL);
  if ( *((_DWORD *)this + 4) )
  {
    v10 = (HWND)*((_QWORD *)this + 4);
    v17[0] = (__int64)v10;
    if ( v10 )
      (*(void (__fastcall **)(HWND))(*(_QWORD *)v10 + 8LL))(v10);
    wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((__int64 *)this + 4);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 48LL))(v19, 1LL);
    v17[1] = (__int64)&v19;
    v18 = 1;
    (*(void (__fastcall **)(__int64, _QWORD, unsigned int *, __int64))(*(_QWORD *)v19 + 40LL))(v19, a3, a5, 3LL);
    wil::com_set_site(v16, v10, v19);
    if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v19 + 32LL))(v19, *(_QWORD *)this, 1LL) )
    {
      v11 = *(struct IDropTarget **)this;
      v12 = (EdpHelpers *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL))(v19);
      if ( EdpHelpers::EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded(v12, v10, v11, 0LL, v15) >= 0 )
      {
        v13 = (*(__int64 (__fastcall **)(HWND, _QWORD, _QWORD, struct _POINTL, unsigned int *))(*(_QWORD *)v10 + 48LL))(
                v10,
                *(_QWORD *)this,
                a3,
                a4,
                a5);
        if ( v13 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x36D4,
            (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
            (const char *)(unsigned int)v13);
      }
    }
    else
    {
      (*(void (__fastcall **)(HWND))(*(_QWORD *)v10 + 40LL))(v10);
    }
    wil::unique_com_call<IObjectWithSite,void (IObjectWithSite *),&void wil::details::SetSiteNull(IObjectWithSite *)>::reset(
      v16,
      0LL);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 48LL))(v19, 0LL);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v17);
  }
  else
  {
    *a5 = 0;
  }
  PassThroughDropTarget::DragLeave(this);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v19);
  return 0LL;
}
