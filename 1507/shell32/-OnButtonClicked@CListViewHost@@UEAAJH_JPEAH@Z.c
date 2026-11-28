/*
 * XREFs of ?OnButtonClicked@CListViewHost@@UEAAJH_JPEAH@Z @ 0x18041DAA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18003D538 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::OnButtonClicked(CListViewHost *this, __int64 a2, __int64 a3, int *a4)
{
  int Host; // ebx
  struct IListControlHost *v7; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0;
  v7 = 0LL;
  Host = CListViewHost::_GetHost((CListViewHost *)((char *)this - 48), &v7);
  if ( Host >= 0 )
    Host = (*(__int64 (__fastcall **)(struct IListControlHost *, __int64))(*(_QWORD *)v7 + 208LL))(v7, a3);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
  return (unsigned int)Host;
}
