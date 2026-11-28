/*
 * XREFs of ?SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z @ 0x1800D7500
 * Callers:
 *     ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x1800BE498 (-_SyncSelectionIndices@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_ValidateGroupIndex@CSelectionManager@@AEAAHPEAVCListViewHost@@HH@Z @ 0x1800D7744 (-_ValidateGroupIndex@CSelectionManager@@AEAAHPEAVCListViewHost@@HH@Z.c)
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x1800D7818 (-ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z.c)
 *     ?_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTRY@@I@Z @ 0x1800D79CC (-_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTR.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSelectionManager::SyncToListView(
        CSelectionManager *this,
        struct CListViewHost *a2,
        struct IListView *a3)
{
  struct IItem *v6; // rdx
  int v7; // eax
  CSelectionManager *v8; // rcx
  unsigned int v9; // r14d
  unsigned int v10; // eax
  unsigned int *v11; // rax
  unsigned int v12; // r15d
  unsigned int i; // r14d
  struct tagSELECTED_ITEM_ENTRY *ItemPtr; // rax
  struct IItem *v15; // rdx
  int v16; // eax
  CSelectionManager *v17; // rcx
  int v18; // r14d
  int v19; // eax
  int v20; // edi
  unsigned int v21; // [rsp+20h] [rbp-30h]
  unsigned __int64 v22; // [rsp+30h] [rbp-20h]
  __int64 v23; // [rsp+38h] [rbp-18h] BYREF
  __int64 v24; // [rsp+40h] [rbp-10h] BYREF

  v21 = 0;
  (*(void (__fastcall **)(struct IListView *, __int64, __int64, __int64))(*(_QWORD *)a3 + 160LL))(
    a3,
    0xFFFFFFFFLL,
    0xFFFFFFFFLL,
    3LL);
  v6 = (struct IItem *)*((_QWORD *)this + 4);
  if ( v6 )
  {
    v7 = CListViewHost::ItemToListViewIndex(a2, v6);
    v9 = v7;
    if ( v7 != -1 )
    {
      v10 = CSelectionManager::_ValidateGroupIndex(v8, a2, v7, *((_DWORD *)this + 10));
      *((_DWORD *)this + 10) = v10;
      if ( (*((_DWORD *)a2 + 222) & 0x200) == 0 || v10 != -1 )
      {
        v21 = 1;
        (*(void (__fastcall **)(struct IListView *, _QWORD, _QWORD, __int64))(*(_QWORD *)a3 + 160LL))(a3, v9, v10, 1LL);
      }
    }
  }
  v11 = (unsigned int *)*((_QWORD *)this + 2);
  if ( v11 )
  {
    v12 = *v11;
    for ( i = 0; i < v12; ++i )
    {
      ItemPtr = (struct tagSELECTED_ITEM_ENTRY *)DSA_GetItemPtr(*((HDSA *)this + 2), i);
      CSelectionManager::_SyncWorker(this, a2, a3, ItemPtr, v21);
    }
  }
  v15 = (struct IItem *)*((_QWORD *)this + 6);
  if ( v15 )
  {
    v16 = CListViewHost::ItemToListViewIndex(a2, v15);
    v18 = v16;
    if ( v16 == -1 )
      goto LABEL_20;
    v19 = CSelectionManager::_ValidateGroupIndex(v17, a2, v16, *((_DWORD *)this + 14));
    *((_DWORD *)this + 14) = v19;
    if ( (*((_DWORD *)a2 + 222) & 0x200) != 0 && v19 == -1 )
      goto LABEL_20;
    v22 = __PAIR64__(v19, v18);
    v24 = 0LL;
    if ( (*(int (__fastcall **)(struct IListView *, __int64 *, _QWORD))(*(_QWORD *)a3 + 464LL))(a3, &v24, 0LL) < 0
      || (_DWORD)v24 != v18 )
    {
      v20 = 0;
      v23 = 0LL;
      if ( (**(int (__fastcall ***)(struct IListView *, GUID *, __int64 *))a3)(
             a3,
             &GUID_61ad7f6b_dd60_4e95_b72b_f2a25c3acff6,
             &v23) >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 32LL))(v23);
        LOBYTE(v20) = (*(int (__fastcall **)(struct IListView *, unsigned __int64, _QWORD, _QWORD))(*(_QWORD *)a3 + 440LL))(
                        a3,
                        v22,
                        0LL,
                        0LL) >= 0;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v23);
      if ( !v20 )
      {
LABEL_20:
        v23 = 0LL;
        if ( (**(int (__fastcall ***)(struct IListView *, GUID *, __int64 *))a3)(
               a3,
               &GUID_61ad7f6b_dd60_4e95_b72b_f2a25c3acff6,
               &v23) >= 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 32LL))(v23);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v23);
      }
    }
  }
}
