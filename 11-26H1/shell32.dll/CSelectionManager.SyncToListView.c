/*
 * XREFs of ?SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z
 * Callers:
 *     ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTRY@@I@Z
 *     ?_ValidateGroupIndex@CSelectionManager@@AEAAHPEAVCListViewHost@@HH@Z
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSelectionManager::SyncToListView(
        CSelectionManager *this,
        struct CListViewHost *a2,
        struct IListView *a3)
{
  struct IItem *v6; // rdx
  unsigned int v7; // eax
  CSelectionManager *v8; // rcx
  unsigned int v9; // r14d
  unsigned int v10; // eax
  unsigned int *v11; // rax
  unsigned int v12; // r15d
  unsigned int i; // r14d
  struct tagSELECTED_ITEM_ENTRY *ItemPtr; // rax
  struct IItem *v15; // rdx
  unsigned int v16; // eax
  CSelectionManager *v17; // rcx
  unsigned int v18; // r14d
  unsigned int v19; // eax
  int v20; // edi
  unsigned __int64 v21; // [rsp+30h] [rbp-20h]
  __int64 v22; // [rsp+38h] [rbp-18h] BYREF
  __int64 v23; // [rsp+40h] [rbp-10h] BYREF

  (*(void (__fastcall **)(struct IListView *, __int64, __int64, __int64, _DWORD))(*(_QWORD *)a3 + 160LL))(
    a3,
    0xFFFFFFFFLL,
    0xFFFFFFFFLL,
    3LL,
    0);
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
        (*(void (__fastcall **)(struct IListView *, _QWORD, _QWORD, __int64, int))(*(_QWORD *)a3 + 160LL))(
          a3,
          v9,
          v10,
          1LL,
          1);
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
      CSelectionManager::_SyncWorker(this, a2, a3, ItemPtr);
    }
  }
  v15 = (struct IItem *)*((_QWORD *)this + 6);
  if ( v15 )
  {
    v16 = CListViewHost::ItemToListViewIndex(a2, v15);
    v18 = v16;
    if ( v16 == -1 )
    {
      goto LABEL_20;
    }
    v19 = CSelectionManager::_ValidateGroupIndex(v17, a2, v16, *((_DWORD *)this + 14));
    *((_DWORD *)this + 14) = v19;
    if ( (*((_DWORD *)a2 + 222) & 0x200) != 0 && v19 == -1 )
    {
      goto LABEL_20;
    }
    v21 = __PAIR64__(v19, v18);
    v23 = 0LL;
    if ( (*(int (__fastcall **)(struct IListView *, __int64 *, _QWORD))(*(_QWORD *)a3 + 464LL))(a3, &v23, 0LL) < 0
      || (_DWORD)v23 != v18 )
    {
      v20 = 0;
      v22 = 0LL;
      if ( (**(int (__fastcall ***)(struct IListView *, GUID *, __int64 *))a3)(
             a3,
             &GUID_61ad7f6b_dd60_4e95_b72b_f2a25c3acff6,
             &v22) >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 32LL))(v22);
        LOBYTE(v20) = (*(int (__fastcall **)(struct IListView *, unsigned __int64, _QWORD, _QWORD))(*(_QWORD *)a3 + 440LL))(
                        a3,
                        v21,
                        0LL,
                        0LL) >= 0;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v22);
      if ( !v20 )
      {
LABEL_20:
        v22 = 0LL;
        if ( (**(int (__fastcall ***)(struct IListView *, GUID *, __int64 *))a3)(
               a3,
               &GUID_61ad7f6b_dd60_4e95_b72b_f2a25c3acff6,
               &v22) >= 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 32LL))(v22);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v22);
      }
    }
  }
}
