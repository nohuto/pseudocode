/*
 * XREFs of ?_SuspendResumeViewPositionTracking@CDesktopBrowser@@IEAAX_N@Z @ 0x1804888E0
 * Callers:
 *     ?_RestoreCurrentLayout@CDesktopBrowser@@IEAAJXZ @ 0x1804882A0 (-_RestoreCurrentLayout@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     IUnknown_QueryObject @ 0x180068FB8 (IUnknown_QueryObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CDesktopBrowser::_SuspendResumeViewPositionTracking(CDesktopBrowser *this, unsigned __int8 a2)
{
  CDefView *v2; // rcx
  void *v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = (CDefView *)*((_QWORD *)this + 20);
  v4 = 0LL;
  if ( (int)IUnknown_QueryObject(
              v2,
              (const struct _GUID *)&OID_ListControl,
              &GUID_db84d2e4_0571_4e49_be5b_8937af04f36c,
              &v4) >= 0 )
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v4 + 32LL))(v4, a2);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v4);
}
