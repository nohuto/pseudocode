/*
 * XREFs of ?SwapSelectedAndFocusedItem@CSelectionManager@@QEAAXPEAUIItem@@0@Z @ 0x18048E6AC
 * Callers:
 *     ?OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z @ 0x18048CF30 (-OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z.c)
 *     ?OnItemMoved@CViewGroup@@UEAAJPEAUIItem@@0@Z @ 0x18048D050 (-OnItemMoved@CViewGroup@@UEAAJPEAUIItem@@0@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?_FindSelected@CSelectionManager@@AEAAHPEAUIItem@@H@Z @ 0x1801DA478 (-_FindSelected@CSelectionManager@@AEAAHPEAUIItem@@H@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSelectionManager::SwapSelectedAndFocusedItem(
        CSelectionManager *this,
        struct IUnknown *a2,
        IUnknown *a3)
{
  int Selected; // eax
  __int64 *ItemPtr; // rbx
  __int64 v8; // rdx
  struct IUnknown v9; // rax
  int v10; // [rsp+20h] [rbp-28h] BYREF

  Selected = CSelectionManager::_FindSelected(this, a2, 1);
  if ( Selected != -1 )
  {
    ItemPtr = (__int64 *)DSA_GetItemPtr(*((HDSA *)this + 2), Selected);
    SafeRelease<IUpdatableItemSet>(ItemPtr);
    *ItemPtr = (__int64)a3;
    ((void (__fastcall *)(IUnknown *))a3->lpVtbl->AddRef)(a3);
    *((_DWORD *)ItemPtr + 3) = 0;
  }
  v8 = *((_QWORD *)this + 4);
  if ( v8 )
  {
    v9.lpVtbl = a2->lpVtbl;
    v10 = 0;
    if ( ((int (__fastcall *)(struct IUnknown *, __int64, int *))v9.lpVtbl[2].QueryInterface)(a2, v8, &v10) >= 0 && !v10 )
      IUnknown_Set((IUnknown **)this + 4, a3);
  }
}
