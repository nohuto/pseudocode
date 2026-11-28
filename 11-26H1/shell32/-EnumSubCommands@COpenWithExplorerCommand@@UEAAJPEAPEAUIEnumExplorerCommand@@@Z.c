/*
 * XREFs of ?EnumSubCommands@COpenWithExplorerCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1802FF2F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     CreateInstanceWithParams_COpenWithExplorerCommandEnumerator_IUnknown___IShellItem___ @ 0x180062F44 (CreateInstanceWithParams_COpenWithExplorerCommandEnumerator_IUnknown___IShellItem___.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IUnknown___ @ 0x1802FB6E4 (CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IUnknown___.c)
 *     ?_GetSelectedItem@@YAJPEAUIUnknown@@PEAPEAUIShellItem@@@Z @ 0x180308618 (-_GetSelectedItem@@YAJPEAUIUnknown@@PEAPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COpenWithExplorerCommand::EnumSubCommands(struct IUnknown **this, struct IEnumExplorerCommand **a2)
{
  int SelectedItem; // eax
  CObjectWithSite *v5; // rdx
  __int64 v6; // r8
  unsigned int v7; // eax
  unsigned int v8; // ebx
  struct IUnknown *v10; // [rsp+20h] [rbp-28h] BYREF
  struct IShellItem *v11; // [rsp+28h] [rbp-20h] BYREF
  struct IShellItem *v12; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v12 = 0LL;
  SelectedItem = _GetSelectedItem(*(this - 1), &v12);
  v10 = *(this - 1);
  if ( SelectedItem < 0 )
  {
    v7 = CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IUnknown___(&v10, v5, a2);
  }
  else
  {
    v11 = v12;
    v7 = CreateInstanceWithParams_COpenWithExplorerCommandEnumerator_IUnknown___IShellItem_(&v10, &v11, v6, a2);
  }
  v8 = v7;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v12);
  return v8;
}
