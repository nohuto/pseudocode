/*
 * XREFs of ?GetPackageFullName@CExplorerCommandOnUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1803DEBD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CExplorerCommandOnUICommand::GetPackageFullName(
        CExplorerCommandOnUICommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v6 = 0LL;
  v4 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 3))(
         *((_QWORD *)this + 3),
         &GUID_ed2aa515_602f_469c_a130_ce69fd0fa878,
         &v6);
  if ( v4 < 0 )
  {
    if ( v4 == -2147467262 )
      v4 = -2147467263;
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v6 + 24LL))(v6, a3);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v6);
  return (unsigned int)v4;
}
