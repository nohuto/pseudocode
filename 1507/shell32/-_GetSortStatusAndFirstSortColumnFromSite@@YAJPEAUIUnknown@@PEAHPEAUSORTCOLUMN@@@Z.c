/*
 * XREFs of ?_GetSortStatusAndFirstSortColumnFromSite@@YAJPEAUIUnknown@@PEAHPEAUSORTCOLUMN@@@Z @ 0x1802ACA20
 * Callers:
 *     ?GetState@CSelectSortByColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802ABC70 (-GetState@CSelectSortByColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?GetState@CSortOrderCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802ABD40 (-GetState@CSortOrderCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetSortStatusAndFirstSortColumnFromSite(struct IUnknown *a1, int *a2, struct SORTCOLUMN *a3)
{
  HRESULT v5; // ebx
  int v6; // eax
  void *v7; // rbx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0;
  ppvOut = 0LL;
  *(_QWORD *)&a3->propkey.fmtid.Data1 = 0LL;
  *(_QWORD *)a3->propkey.fmtid.Data4 = 0LL;
  *(_QWORD *)&a3->propkey.pid = 0LL;
  v5 = IUnknown_QueryService(a1, &IID_IFolderView, &GUID_69829f76_b143_4d75_af35_9eace694d683, &ppvOut);
  if ( v5 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 56LL))(ppvOut);
    v7 = ppvOut;
    *a2 = v6;
    v5 = (*(__int64 (__fastcall **)(void *, struct SORTCOLUMN *))(*(_QWORD *)v7 + 88LL))(v7, a3);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
  return (unsigned int)v5;
}
