/*
 * XREFs of ?_InRecycleBin@CHideSelectedCommand@@AEAA_NXZ @ 0x1802ACC60
 * Callers:
 *     ?GetState@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802AB8E0 (-GetState@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

bool __fastcall CHideSelectedCommand::_InRecycleBin(CHideSelectedCommand *this)
{
  IUnknown *v1; // rcx
  bool v2; // si
  void *v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF

  v1 = (IUnknown *)*((_QWORD *)this + 1);
  v2 = 0;
  v4 = 0LL;
  v5 = 0LL;
  if ( IUnknown_QueryService(v1, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &v4) >= 0 )
    v2 = (*(int (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)v4 + 40LL))(
           v4,
           &GUID_7ffb5080_d7ea_42d9_8ee4_a5dd03fe0ec6,
           &v5) >= 0;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v5);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v4);
  return v2;
}
