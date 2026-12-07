/*
 * XREFs of ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z
 * Callers:
 *     ?_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z
 *     ?_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 *     ?_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTRY@@I@Z
 *     ?DragSelectItem@CListViewHost@@UEAAJPEBUtagLCITEM@@@Z
 *     ?SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::ItemToListViewIndex(CListViewHost *this, struct IItem *a2)
{
  CListViewHost *v3; // rbx
  __int64 result; // rax
  __int64 v5; // rcx
  bool v6; // sf
  unsigned int v7; // r14d
  unsigned int *v8; // rax
  unsigned int v9; // r12d
  unsigned int v10; // edi
  __int64 v11; // r9
  CViewGroup **ItemPtr; // rax
  CViewGroup *v13; // r13
  unsigned int v14; // esi
  unsigned int v15; // ebx
  unsigned int v17; // [rsp+38h] [rbp-28h] BYREF
  unsigned int ItemCountCached; // [rsp+3Ch] [rbp-24h] BYREF
  __int64 v19; // [rsp+40h] [rbp-20h] BYREF
  struct IItem *v20; // [rsp+48h] [rbp-18h] BYREF

  v3 = this;
  result = 0xFFFFFFFFLL;
  v17 = -1;
  v5 = *((_QWORD *)this + 117);
  if ( v5 )
  {
    if ( (*((_DWORD *)v3 + 222) & 0x200) == 0 )
    {
      v19 = 0LL;
      v6 = (*(int (__fastcall **)(__int64, _QWORD, struct IItem *, __int64 *))(*(_QWORD *)v5 + 80LL))(v5, 0LL, a2, &v19) < 0;
      result = (unsigned int)v19;
      if ( !v6 )
      {
        return result;
      }
      return v17;
    }
    v11 = *((_QWORD *)v3 + 140);
    if ( v11 )
    {
      (*(void (__fastcall **)(_QWORD, struct IItem *, unsigned int *))(*(_QWORD *)v11 + 40LL))(
        *((_QWORD *)v3 + 140),
        a2,
        &v17);
      return v17;
    }
    v19 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, struct IItem *, __int64 *))(*(_QWORD *)v5 + 80LL))(v5, 0LL, a2, &v19) < 0 )
    {
      v7 = 0;
      v8 = (unsigned int *)*((_QWORD *)v3 + 22);
      if ( v8 )
      {
        v9 = *v8;
      }
      else
      {
        v9 = 0;
      }
      v10 = 0;
      result = v17;
      while ( (_DWORD)result == -1 && v10 < v9 )
      {
        ItemPtr = (CViewGroup **)DSA_GetItemPtr(*((HDSA *)v3 + 22), v10);
        v13 = *ItemPtr;
        ItemCountCached = IItemCollection_GetItemCountCached(*((struct IItemCollection **)*ItemPtr + 5));
        v14 = 0;
        result = v17;
        if ( v17 == -1 )
        {
          v15 = ItemCountCached;
          do
          {
            if ( v14 >= v15 )
            {
              break;
            }
            v20 = 0LL;
            if ( (int)CViewGroup::GetItem(v13, v14, &v20) >= 0 )
            {
              ItemCountCached = 0;
              if ( (*(int (__fastcall **)(struct IItem *, struct IItem *, unsigned int *))(*(_QWORD *)v20 + 48LL))(
                     v20,
                     a2,
                     &ItemCountCached) >= 0
                && !ItemCountCached )
              {
                v17 = v7;
              }
            }
            ++v7;
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v20);
            ++v14;
            result = v17;
          }
          while ( v17 == -1 );
          v3 = this;
        }
        ++v10;
      }
    }
    else
    {
      return (unsigned int)v19;
    }
  }
  return result;
}
