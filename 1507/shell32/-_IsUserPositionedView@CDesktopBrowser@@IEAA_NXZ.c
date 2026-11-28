/*
 * XREFs of ?_IsUserPositionedView@CDesktopBrowser@@IEAA_NXZ @ 0x1800707B8
 * Callers:
 *     ?_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ @ 0x180070860 (-_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_InitLayoutStoreState@CDesktopBrowser@@IEAAJXZ @ 0x180136118 (-_InitLayoutStoreState@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IsUserPositioned@CListViewHost@@UEAAJXZ @ 0x18003F3B0 (-IsUserPositioned@CListViewHost@@UEAAJXZ.c)
 *     IUnknown_QueryObject @ 0x180068FB8 (IUnknown_QueryObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

bool __fastcall CDesktopBrowser::_IsUserPositionedView(CDesktopBrowser *this)
{
  CDefView *v1; // rcx
  bool v2; // di
  __int64 (__fastcall *v3)(CListViewHost *); // rsi
  int IsUserPositioned; // eax
  CListViewHost *v6; // [rsp+20h] [rbp-18h] BYREF

  v1 = (CDefView *)*((_QWORD *)this + 20);
  v2 = 0;
  if ( v1 )
  {
    v6 = 0LL;
    if ( (int)IUnknown_QueryObject(
                v1,
                (const struct _GUID *)&OID_ListControl,
                &GUID_db84d2e4_0571_4e49_be5b_8937af04f36c,
                (void **)&v6) >= 0 )
    {
      v3 = *(__int64 (__fastcall **)(CListViewHost *))(*(_QWORD *)v6 + 24LL);
      if ( v3 == CListViewHost::IsUserPositioned )
        IsUserPositioned = CListViewHost::IsUserPositioned(v6);
      else
        IsUserPositioned = v3(v6);
      v2 = IsUserPositioned == 0;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v6);
  }
  return v2;
}
