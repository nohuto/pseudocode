/*
 * XREFs of ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x1804214F8
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18003F030 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?EditItemLabel@CListViewHost@@UEAAJPEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x18041C3E0 (-EditItemLabel@CListViewHost@@UEAAJPEBUtagLCITEM@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x18003D0F0 (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x18003D328 (-_OnCollectionChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18003D538 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x18003DC18 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CListViewHost::_OnDelayedGroupCollectionChanged(CListViewHost *this)
{
  bool v2; // zf
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 102) )
  {
    v2 = (*((_DWORD *)this + 70) & 0x800) == 0;
    *((_DWORD *)this + 102) = 0;
    if ( !v2 )
    {
      CListViewHost::_ClearVisibleItemCache(this);
      CListViewHost::_UpdateListViewItemCount((__int64)this, *((_DWORD *)this + 80), 3);
      CListViewHost::_OnCollectionChanged(this);
      *(_QWORD *)SecuritySet = 0LL;
      if ( (int)CListViewHost::_GetHost(this, (struct IListControlHost **)SecuritySet) >= 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)SecuritySet + 168LL))(
          *(_QWORD *)SecuritySet,
          *(unsigned int *)(*((_QWORD *)this + 36) + 60LL));
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
    }
  }
}
