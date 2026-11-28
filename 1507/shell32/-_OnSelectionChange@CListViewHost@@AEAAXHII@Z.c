/*
 * XREFs of ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x18003DFB0
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18003E104 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x1804212E0 (-_OnClearSelection@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x18001D92C (-SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18003D538 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_GetFocusedGroup@CListViewHost@@AEAAHXZ @ 0x18003DF50 (-_GetFocusedGroup@CListViewHost@@AEAAHXZ.c)
 *     ?_ItemStateToItemFlags@CListViewHost@@AEAA?AW4LC_ITEM_FLAGS@@I@Z @ 0x18003E3C0 (-_ItemStateToItemFlags@CListViewHost@@AEAA-AW4LC_ITEM_FLAGS@@I@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18003EEEC (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?CancelDelayActivation@CDefView@@UEAAJXZ @ 0x180083C20 (-CancelDelayActivation@CDefView@@UEAAJXZ.c)
 *     ?OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z @ 0x180085700 (-OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x18041C280 (-DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z.c)
 */

void __fastcall CListViewHost::_OnSelectionChange(
        CListViewHost *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  IUnknown *v7; // rsi
  int FocusedGroup; // eax
  __int64 v9; // rbx
  int v10; // edi
  __int64 (__fastcall *v11)(CDefView *__hidden); // rdi
  unsigned int v12; // esi
  __int64 v13; // rcx
  unsigned int v14; // ebp
  void (__fastcall *v15)(struct IListControlHost *, _QWORD, _QWORD); // rdi
  HDSA *v16; // rcx
  __int64 v17; // rbx
  IUnknown *punk; // [rsp+20h] [rbp-58h] BYREF
  struct IListControlHost *v19; // [rsp+28h] [rbp-50h] BYREF

  punk = 0LL;
  if ( CListViewHost::_GetItem(this, a2, (struct IItem **)&punk) >= 0 )
  {
    if ( (((unsigned __int8)a3 ^ (unsigned __int8)a4) & 2) != 0 )
    {
      v16 = (HDSA *)*((_QWORD *)this + 36);
      if ( (a4 & 2) != 0 )
        CSelectionManager::SelectItem(v16, (struct IItem *)punk);
      else
        CSelectionManager::DeselectItem((CSelectionManager *)v16, (struct IItem *)punk);
    }
    if ( (((unsigned __int8)a3 ^ (unsigned __int8)a4) & 1) != 0 )
    {
      if ( (a4 & 1) != 0 )
      {
        v7 = punk;
        FocusedGroup = CListViewHost::_GetFocusedGroup(this);
        v9 = *((_QWORD *)this + 36);
        v10 = FocusedGroup;
        IUnknown_Set((IUnknown **)(v9 + 32), v7);
        *(_DWORD *)(v9 + 40) = v10;
      }
      else
      {
        v17 = *((_QWORD *)this + 36);
        IUnknown_Set((IUnknown **)(v17 + 32), 0LL);
        *(_DWORD *)(v17 + 40) = -1;
      }
    }
    v19 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v19) >= 0 )
    {
      v11 = *(__int64 (__fastcall **)(CDefView *__hidden))(*(_QWORD *)v19 + 232LL);
      if ( v11 == CDefView::CancelDelayActivation )
        CDefView::CancelDelayActivation(v19);
      else
        v11(v19);
      v12 = CListViewHost::_ItemStateToItemFlags(this, a4);
      v14 = CListViewHost::_ItemStateToItemFlags(v13, a3);
      v15 = *(void (__fastcall **)(struct IListControlHost *, _QWORD, _QWORD))(*(_QWORD *)v19 + 56LL);
      if ( (char *)v15 == (char *)CDefView::OnItemStateChanged )
        CDefView::OnItemStateChanged(v19, v14, v12);
      else
        v15(v19, v14, v12);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v19);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&punk);
}
