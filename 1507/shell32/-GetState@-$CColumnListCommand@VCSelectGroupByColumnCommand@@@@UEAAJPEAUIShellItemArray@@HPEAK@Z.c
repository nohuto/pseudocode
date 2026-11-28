/*
 * XREFs of ?GetState@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802AB6C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CColumnListCommand<CSelectGroupByColumnCommand>::GetState(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4)
{
  HRESULT v5; // esi
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  ppvOut = 0LL;
  *a4 = 1;
  v5 = IUnknown_QueryService(
         *(IUnknown **)(a1 - 8),
         &IID_IFolderView,
         &GUID_69829f76_b143_4d75_af35_9eace694d683,
         &ppvOut);
  if ( v5 >= 0 && (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 64LL))(ppvOut) )
    *a4 = 0;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
  return (unsigned int)v5;
}
