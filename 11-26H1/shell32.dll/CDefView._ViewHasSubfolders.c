/*
 * XREFs of ?_ViewHasSubfolders@CDefView@@AEAAHXZ
 * Callers:
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall CDefView::_ViewHasSubfolders(CDefView *this)
{
  int (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rcx
  int v3; // eax
  int v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF

  if ( !*((_DWORD *)this + 309) && !*((_DWORD *)this + 336) )
  {
    v5 = 0;
    v6 = 0LL;
    v2 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 164);
    if ( !v2 )
    {
      goto LABEL_7;
    }
    if ( (**v2)(v2, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v6) >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v6 + 112LL))(
        v6,
        541065216LL,
        0x20000000LL,
        &v5);
    }
    v3 = 1;
    if ( !v5 )
    {
LABEL_7:
      v3 = 2;
    }
    *((_DWORD *)this + 309) = v3;
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v6);
  }
  return *((_DWORD *)this + 309) == 1;
}
