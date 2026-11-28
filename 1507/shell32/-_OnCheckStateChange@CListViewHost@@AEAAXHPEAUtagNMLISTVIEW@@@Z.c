/*
 * XREFs of ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z @ 0x1804211F8
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18003E104 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18003D538 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18003EEEC (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SetCheckState@CSelectionManager@@QEAAXPEAUIItem@@I@Z @ 0x18041E470 (-SetCheckState@CSelectionManager@@QEAAXPEAUIItem@@I@Z.c)
 *     ?_CheckStateToItemFlags@CListViewHost@@AEAA?AW4LC_ITEM_FLAGS@@I@Z @ 0x18041F2B4 (-_CheckStateToItemFlags@CListViewHost@@AEAA-AW4LC_ITEM_FLAGS@@I@Z.c)
 */

void __fastcall CListViewHost::_OnCheckStateChange(HDSA **this, unsigned int a2, struct tagNMLISTVIEW *a3)
{
  UINT uNewState; // edi
  int v6; // esi
  int v7; // edi
  struct IListControlHost *v8; // rbx
  unsigned int v9; // ebp
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdi
  struct IListControlHost *v13; // [rsp+20h] [rbp-38h] BYREF
  struct IItem *v14; // [rsp+28h] [rbp-30h] BYREF

  v14 = 0LL;
  if ( (int)CListViewHost::_GetItem((CListViewHost *)this, a2, &v14) >= 0 )
  {
    uNewState = a3->uNewState;
    v6 = (unsigned __int8)HIBYTE(LOWORD(a3->uOldState)) >> 4;
    v7 = (unsigned __int16)uNewState >> 12;
    if ( (*((_DWORD *)this + 89) & 0x8000000) == 0 )
      CSelectionManager::SetCheckState(this[36], v14, v7);
    v13 = 0LL;
    if ( (int)CListViewHost::_GetHost((CListViewHost *)this, &v13) >= 0 )
    {
      v8 = v13;
      v9 = CListViewHost::_CheckStateToItemFlags(*(_QWORD *)v13, v7);
      v12 = (unsigned int)CListViewHost::_CheckStateToItemFlags(v10, v6);
      (*(void (__fastcall **)(struct IListControlHost *, __int64, _QWORD))(v11 + 56))(v8, v12, v9);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
}
