/*
 * XREFs of ?OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z @ 0x18041DCF0
 * Callers:
 *     ?OnItemTranslated@CListViewHost@@UEAAJPEAUIItem@@0@Z @ 0x18041DEF0 (-OnItemTranslated@CListViewHost@@UEAAJPEAUIItem@@0@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18003D538 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180150D60 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x18041DF60 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?SwapSelectedAndFocusedItem@CSelectionManager@@QEAAXPEAUIItem@@0@Z @ 0x18041EF04 (-SwapSelectedAndFocusedItem@CSelectionManager@@QEAAXPEAUIItem@@0@Z.c)
 *     ?_GetIndexAndVersion@CListViewHost@@AEAAJPEAUIItem@@PEAI1@Z @ 0x18042048C (-_GetIndexAndVersion@CListViewHost@@AEAAJPEAUIItem@@PEAI1@Z.c)
 */

__int64 __fastcall CListViewHost::OnItemMoved(CSelectionManager **this, struct IItem *a2, struct IItem *a3)
{
  CListViewHost *v6; // rcx
  int IndexAndVersion; // esi
  CListViewHost *v8; // rcx
  unsigned int v10; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+34h] [rbp-1Ch] BYREF
  unsigned int v12; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+3Ch] [rbp-14h] BYREF
  struct IListControlHost *v14; // [rsp+40h] [rbp-10h] BYREF

  CSelectionManager::SwapSelectedAndFocusedItem(this[25], a2, a3);
  IndexAndVersion = CListViewHost::_GetIndexAndVersion(v6, a2, &v13, &v11);
  if ( IndexAndVersion >= 0 )
  {
    IndexAndVersion = CListViewHost::OnItemsDeleted(this, v11 + 1, v13, 1LL, 2);
    if ( IndexAndVersion >= 0 )
    {
      IndexAndVersion = CListViewHost::_GetIndexAndVersion(v8, a3, &v10, &v12);
      if ( IndexAndVersion >= 0 )
        IndexAndVersion = CListViewHost::OnItemsAdded((__int64)this, v12, v10, 1, 2);
    }
  }
  v14 = 0LL;
  if ( (int)CListViewHost::_GetHost((CListViewHost *)(this - 11), &v14) >= 0 )
    (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v14 + 240LL))(v14);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
  return (unsigned int)IndexAndVersion;
}
