/*
 * XREFs of ?Invoke@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1805240B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     SHLoadLibraryFromItem @ 0x18030D1A4 (SHLoadLibraryFromItem.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLibraryLocationCommand::Invoke(
        CLibraryLocationCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  v4 = SHLoadLibraryFromItem(*((_QWORD *)this + 2), 2u, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v6 + 80LL))(
           v6,
           3 - (unsigned int)(*((_BYTE *)this + 24) != 0),
           *((_QWORD *)this + 4));
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 136LL))(v6);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v6);
  return (unsigned int)v4;
}
