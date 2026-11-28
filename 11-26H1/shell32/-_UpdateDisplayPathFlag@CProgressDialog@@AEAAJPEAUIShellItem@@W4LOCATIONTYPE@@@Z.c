/*
 * XREFs of ?_UpdateDisplayPathFlag@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@@Z @ 0x1803C6764
 * Callers:
 *     ?_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDISPLAYINFO@@@Z @ 0x1803C584C (-_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDI.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProgressDialog::_UpdateDisplayPathFlag(__int64 a1, __int64 a2, int a3)
{
  int v6; // ebx
  __int64 v7; // rax
  int v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 *v10; // [rsp+38h] [rbp-30h] BYREF

  v10 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 **))(*(_QWORD *)a2 + 24LL))(
         a2,
         0LL,
         &BHID_Transfer,
         &GUID_42339a50_7a91_44f9_87ac_37e6ec1b1a88,
         &v10);
  if ( v6 >= 0 )
  {
    v9 = 0;
    v7 = *v10;
    if ( a3 == 1 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, int *))(v7 + 32))(v10, a2, &v9);
      if ( v6 >= 0 && (v9 & 8) != 0 )
        *(_DWORD *)(a1 + 188) = 1;
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, int *))(v7 + 24))(v10, a2, &v9);
      if ( v6 >= 0 && (v9 & 1) != 0 )
        *(_DWORD *)(a1 + 192) = 1;
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
  return (unsigned int)v6;
}
