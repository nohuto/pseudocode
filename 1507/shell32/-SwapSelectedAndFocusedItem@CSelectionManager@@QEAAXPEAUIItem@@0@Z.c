/*
 * XREFs of ?SwapSelectedAndFocusedItem@CSelectionManager@@QEAAXPEAUIItem@@0@Z @ 0x18041EF04
 * Callers:
 *     ?OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z @ 0x18041DCF0 (-OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z.c)
 *     ?OnItemMoved@CViewGroup@@UEAAJPEAUIItem@@0@Z @ 0x18041DDF0 (-OnItemMoved@CViewGroup@@UEAAJPEAUIItem@@0@Z.c)
 * Callees:
 *     ?_FindSelected@CSelectionManager@@AEAAHPEAUIItem@@H@Z @ 0x18001D8CC (-_FindSelected@CSelectionManager@@AEAAHPEAUIItem@@H@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CSelectionManager::SwapSelectedAndFocusedItem(HDSA *this, struct IItem *a2, IUnknown *a3)
{
  int Selected; // eax
  __int64 *ItemPtr; // rdi
  IUnknown **v8; // rdi
  HDSA v9; // rsi
  int v10; // [rsp+20h] [rbp-38h] BYREF

  Selected = CSelectionManager::_FindSelected((CSelectionManager *)this, a2, 1);
  if ( Selected != -1 )
  {
    ItemPtr = (__int64 *)g_pfn_DSA_GetItemPtr(this[2], Selected);
    SafeRelease<IShellFolder3>(ItemPtr);
    *ItemPtr = (__int64)a3;
    ((void (__fastcall *)(IUnknown *))a3->lpVtbl->AddRef)(a3);
    *((_DWORD *)ItemPtr + 3) = 0;
  }
  v8 = (IUnknown **)(this + 4);
  v9 = this[4];
  if ( v9 && (*(int (__fastcall **)(struct IItem *, HDSA, int *))(*(_QWORD *)a2 + 48LL))(a2, v9, &v10) >= 0 && !v10 )
    IUnknown_Set(v8, a3);
}
