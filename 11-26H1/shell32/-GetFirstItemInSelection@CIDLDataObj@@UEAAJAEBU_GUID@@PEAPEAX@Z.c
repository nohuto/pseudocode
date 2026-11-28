/*
 * XREFs of ?GetFirstItemInSelection@CIDLDataObj@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18059DCA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CIDLDataObj::GetFirstItemInSelection(CIDLDataObj *this, const struct _GUID *a2, void **a3)
{
  __int64 v6; // rcx
  int v7; // ebx
  int v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, const struct _GUID *, void **); // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  v6 = *((_QWORD *)this + 4);
  if ( !v6 )
    return (unsigned int)-2147467259;
  v9 = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 56LL))(v6, &v9);
  if ( v7 < 0 )
    return (unsigned int)v7;
  if ( !v9 )
    return (unsigned int)-2147467259;
  v10 = 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 4) + 64LL))(
         *((_QWORD *)this + 4),
         0LL,
         &v10);
  if ( v7 >= 0 )
    v7 = (**v10)(v10, a2, a3);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
  return (unsigned int)v7;
}
