/*
 * XREFs of ?OnInvokeVerb@CDefView@@UEAAJAEBUtagLCITEM@@PEBG@Z @ 0x180340650
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     SHInvokeCommandOnBackgroundThread @ 0x1800B3A70 (SHInvokeCommandOnBackgroundThread.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B6370 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::OnInvokeVerb(CDefView *this, const struct tagLCITEM *a2, const unsigned __int16 *a3)
{
  int Items; // ebx
  CDefView *v7; // rdi
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  int v10; // [rsp+48h] [rbp-18h] BYREF
  IShellItem *psi; // [rsp+50h] [rbp-10h] BYREF

  v10 = 0;
  Items = (*(__int64 (__fastcall **)(_QWORD, const struct tagLCITEM *, int *))(**((_QWORD **)this + 119) + 176LL))(
            *((_QWORD *)this + 119),
            a2,
            &v10);
  if ( Items >= 0 )
  {
    v7 = (CDefView *)((char *)this - 344);
    if ( (v10 & 1) != 0 )
    {
      ppv = 0LL;
      Items = CDefView::_GetItems(v7, -2147483647, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &ppv);
      if ( Items >= 0 )
        Items = SHInvokeCommandOnBackgroundThread(0LL, (IUnknown *)v7, (IUnknown *)ppv, 0, 0, a3, 0LL);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
    }
    else
    {
      psi = 0LL;
      Items = (*(__int64 (__fastcall **)(_QWORD, void *, GUID *, IShellItem **))(**(_QWORD **)a2 + 72LL))(
                *(_QWORD *)a2,
                &unk_18064ED98,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                &psi);
      if ( Items >= 0 )
      {
        ppv = 0LL;
        Items = SHCreateShellItemArrayFromShellItem(psi, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &ppv);
        if ( Items >= 0 )
          Items = SHInvokeCommandOnBackgroundThread(0LL, (IUnknown *)v7, (IUnknown *)ppv, 0, 0, a3, 0LL);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&psi);
    }
  }
  return (unsigned int)Items;
}
