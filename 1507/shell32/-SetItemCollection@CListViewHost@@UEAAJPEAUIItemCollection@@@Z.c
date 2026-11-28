/*
 * XREFs of ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x18012D820
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x18007F6F0 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x18003DC18 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     SHIsSameObject @ 0x180060F8C (SHIsSameObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ @ 0x18012D40C (-_ClearGroupsFromListView@CListViewHost@@AEAAXXZ.c)
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x18012D450 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ @ 0x18012E41C (-_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ.c)
 *     ?_ReloadImageServices@CListViewHost@@AEAAXXZ @ 0x18012E9F4 (-_ReloadImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?_ResizeListViewImageList@CListViewHost@@AEAAXXZ @ 0x18012EC80 (-_ResizeListViewImageList@CListViewHost@@AEAAXXZ.c)
 *     ?_SyncPositions@CViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x18014A428 (-_SyncPositions@CViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 *     ?IViewSettings_IsGrouped@@YAHPEAUIViewSettings@@@Z @ 0x18014F2D8 (-IViewSettings_IsGrouped@@YAHPEAUIViewSettings@@@Z.c)
 *     WrapSinkAndAdviseCollection @ 0x18014F9B8 (WrapSinkAndAdviseCollection.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_SyncOrder@CViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x18047F17C (-_SyncOrder@CViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 */

__int64 __fastcall CListViewHost::SetItemCollection(CListViewHost *this, IUnknown *a2)
{
  int v4; // ebp
  __int64 v5; // rdi
  CListViewHost *v6; // rdi
  CViewState *v7; // rcx
  struct CListViewHost *v8; // rdx
  char *v9; // rdx
  __int64 v10; // rsi
  int v12; // [rsp+20h] [rbp-48h] BYREF
  __int64 v13; // [rsp+28h] [rbp-40h] BYREF

  v4 = ((__int64 (__fastcall *)(IUnknown *, int *))a2->lpVtbl[2].QueryInterface)(a2, &v12);
  if ( v4 >= 0 && (*((_DWORD *)this + 62) != v12 || !(unsigned int)SHIsSameObject(*((struct IUnknown **)this + 32), a2)) )
  {
    v5 = *((_QWORD *)this + 29);
    *((_DWORD *)this + 60) = 0;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 128LL))(v5, 0LL, 0LL);
    v6 = (CListViewHost *)((char *)this - 72);
    CListViewHost::_ClearGroupsFromListView((CListViewHost *)((char *)this - 72));
    CListViewHost::_ClearVisibleItemCache((CListViewHost *)((char *)this - 72));
    CListViewHost::_ReleaseCurrentCollection((CListViewHost *)((char *)this - 72));
    IUnknown_Set((IUnknown **)this + 32, a2);
    *((_DWORD *)this + 62) = v12;
    CListViewHost::_ReloadImageServices((CListViewHost *)((char *)this - 72));
    *(_DWORD *)(*((_QWORD *)this + 27) + 60LL) = 0;
    if ( (*((_DWORD *)this + 52) & 0x800) == 0
      && !(unsigned int)IViewSettings_IsGrouped(*((struct IViewSettings **)this + 37)) )
    {
      v7 = (CListViewHost *)((char *)this + 128);
      v8 = (CListViewHost *)((char *)this - 72);
      if ( *((_QWORD *)this + 17) )
        CViewState::_SyncOrder(v7, v8);
      else
        CViewState::_SyncPositions(v7, v8);
      v4 = ((__int64 (__fastcall *)(IUnknown *, char *))a2->lpVtbl[2].QueryInterface)(a2, (char *)this + 248);
    }
    if ( v4 < 0
      || (this == (CListViewHost *)72 ? (v9 = 0LL) : (v9 = (char *)this + 16),
          (v4 = WrapSinkAndAdviseCollection(a2, v9, *((_QWORD *)this + 23), (char *)this + 264), v4 < 0)
       || (v4 = CListViewHost::_PrimeCollection((CListViewHost *)((char *)this - 72)), v4 < 0)) )
    {
      CListViewHost::_ReleaseCurrentCollection((CListViewHost *)((char *)this - 72));
    }
    else
    {
      v13 = 0LL;
      v10 = *((_QWORD *)this + 34);
      if ( v10
        && (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v10 + 112LL))(
             v10,
             &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
             &v13) < 0 )
      {
        CListViewHost::_ResizeListViewImageList(v6);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
    }
  }
  return (unsigned int)v4;
}
