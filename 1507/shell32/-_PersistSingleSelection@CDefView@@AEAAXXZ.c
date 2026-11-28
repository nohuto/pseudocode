/*
 * XREFs of ?_PersistSingleSelection@CDefView@@AEAAXXZ @ 0x18012FF5C
 * Callers:
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x18012FBA0 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x1802854B4 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x18012FDD4 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x180280704 (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 */

void __fastcall CDefView::_PersistSingleSelection(CDefView *this)
{
  int Items; // eax
  void *v3; // rcx
  void *v4; // [rsp+30h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-38h] BYREF
  __int64 v6; // [rsp+40h] [rbp-30h] BYREF
  int (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-28h] BYREF
  int v8; // [rsp+50h] [rbp-20h] BYREF
  __int64 v9; // [rsp+58h] [rbp-18h] BYREF

  v4 = 0LL;
  *((_BYTE *)this + 1288) = 1;
  Items = CDefView::_GetItems(this, 1u, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v4);
  if ( Items >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)v4 + 56LL))(v4, &v8) >= 0 && v8 == 1 )
    {
      v7 = 0LL;
      if ( (*(int (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)v4 + 64LL))(v4, 0LL, &v7) >= 0 )
      {
        v6 = 0LL;
        if ( (**v7)(v7, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v6) >= 0 )
        {
          v9 = 0LL;
          pv = 0LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *, LPVOID *))(*(_QWORD *)v6 + 32LL))(v6, 0LL, &v9, &pv) >= 0 )
          {
            CDefView::_DelaySelectAndPositionItem(this, (const struct _ITEMID_CHILD *)pv, 0x40000019u, 1, 0LL);
            *((_BYTE *)this + 1288) = 0;
          }
          v3 = pv;
          pv = 0LL;
          CoTaskMemFree(v3);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v6);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v7);
    }
  }
  else if ( Items == -2147023728 )
  {
    *((_BYTE *)this + 1288) = 0;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v4);
}
