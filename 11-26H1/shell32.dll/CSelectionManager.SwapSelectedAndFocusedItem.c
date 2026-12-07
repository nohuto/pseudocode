/*
 * XREFs of ?SwapSelectedAndFocusedItem@CSelectionManager@@QEAAXPEAUIItem@@0@Z
 * Callers:
 *     ?OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z
 *     ?OnItemMoved@CViewGroup@@UEAAJPEAUIItem@@0@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_FindSelected@CSelectionManager@@AEAAHPEAUIItem@@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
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
    {
      IUnknown_Set((IUnknown **)this + 4, a3);
    }
  }
}
