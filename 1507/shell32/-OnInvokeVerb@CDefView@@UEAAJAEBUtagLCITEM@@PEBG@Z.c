/*
 * XREFs of ?OnInvokeVerb@CDefView@@UEAAJAEBUtagLCITEM@@PEBG@Z @ 0x180279E50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x18012FDD4 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHInvokeCommandOnBackgroundThread @ 0x1804EE94C (SHInvokeCommandOnBackgroundThread.c)
 */

__int64 __fastcall CDefView::OnInvokeVerb(CDefView *this, const struct tagLCITEM *a2, const unsigned __int16 *a3)
{
  int Items; // ebx
  __int64 v7; // rdi
  void *v9; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v10[8]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v11; // [rsp+50h] [rbp-10h] BYREF

  Items = (*(__int64 (__fastcall **)(_QWORD, const struct tagLCITEM *, _BYTE *))(**((_QWORD **)this + 111) + 176LL))(
            *((_QWORD *)this + 111),
            a2,
            v10);
  if ( Items >= 0 )
  {
    if ( (v10[0] & 1) != 0 )
    {
      v9 = 0LL;
      Items = CDefView::_GetItems(
                (CDefView *)((char *)this - 320),
                0x80000001,
                0,
                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                &v9);
      if ( Items >= 0 )
        Items = SHInvokeCommandOnBackgroundThread(0LL, (char *)this - 320, v9, 0LL, 0, a3, 0LL);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
    }
    else
    {
      v7 = *(_QWORD *)a2;
      v11 = 0LL;
      Items = (*(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v7 + 72LL))(
                v7,
                &IHID_ShellItem,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                &v11);
      if ( Items >= 0 )
      {
        v9 = 0LL;
        Items = STORAGE_SHCreateShellItemArrayFromShellItem(v11, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v9);
        if ( Items >= 0 )
          Items = SHInvokeCommandOnBackgroundThread(0LL, (char *)this - 320, v9, 0LL, 0, a3, 0LL);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v11);
    }
  }
  return (unsigned int)Items;
}
