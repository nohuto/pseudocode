/*
 * XREFs of ?_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTRY@@I@Z @ 0x1800D79CC
 * Callers:
 *     ?SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z @ 0x1800D7500 (-SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z.c)
 * Callees:
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x180046D70 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18006AF40 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x1800D7818 (-ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800D7BF0 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?_CreateSelectedItemEntry@CSelectionManager@@AEAAJPEAUIItem@@PEAUtagSELECTED_ITEM_ENTRY@@@Z @ 0x1801D0648 (-_CreateSelectedItemEntry@CSelectionManager@@AEAAJPEAUIItem@@PEAUtagSELECTED_ITEM_ENTRY@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z @ 0x18048BB40 (-GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CSelectionManager::_SyncWorker(
        CSelectionManager *this,
        struct CListViewHost *a2,
        struct IListView *a3,
        struct tagSELECTED_ITEM_ENTRY *a4)
{
  int v8; // eax
  unsigned int v9; // esi
  struct IUnknown *v10; // [rsp+30h] [rbp-28h] BYREF
  __int128 v11; // [rsp+38h] [rbp-20h] BYREF

  *((_DWORD *)a4 + 3) = 0;
  v8 = CListViewHost::ItemToListViewIndex(a2, *(struct IItem **)a4);
  v9 = v8;
  if ( v8 != -1 )
  {
    v10 = (struct IUnknown *)-1LL;
    if ( (*((_DWORD *)a2 + 222) & 0x200) == 0
      || (int)CListViewHost::GetItemGroup((struct CListViewHost *)((char *)a2 + 16), v8, 0, (int *)&v10 + 1) >= 0 )
    {
      (*(void (__fastcall **)(struct IListView *, _QWORD))(*(_QWORD *)a3 + 160LL))(a3, v9);
      v10 = 0LL;
      if ( (int)CListViewHost::_GetItem(a2, v9, (struct IItem **)&v10) >= 0 )
      {
        if ( (unsigned int)SHIsSameObject(v10, *(struct IUnknown **)a4) )
        {
          *((_DWORD *)a4 + 3) = 1;
        }
        else
        {
          v11 = 0LL;
          if ( (int)CSelectionManager::_CreateSelectedItemEntry(
                      this,
                      (struct IItem *)v10,
                      (struct tagSELECTED_ITEM_ENTRY *)&v11) >= 0 )
          {
            *((_DWORD *)a4 + 3) = 1;
            CListViewHost::s_ClearViewItemEntry((unsigned int *)a4, 0LL);
            *(_OWORD *)a4 = v11;
          }
        }
      }
      if ( v10 )
        ((void (__fastcall *)(struct IUnknown *))v10->lpVtbl->Release)(v10);
    }
  }
}
