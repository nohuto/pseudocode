/*
 * XREFs of ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_CheckStateToItemFlags@CListViewHost@@AEAA?AW4LC_ITEM_FLAGS@@I@Z
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z
 *     ?SetCheckState@CSelectionManager@@QEAAXPEAUIItem@@I@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall CListViewHost::_OnCheckStateChange(HDSA **this, unsigned int a2, struct tagNMLISTVIEW *a3)
{
  int v5; // ebx
  UINT uOldState; // esi
  __int64 v7; // rcx
  unsigned int v8; // eax
  __int64 v9; // rcx
  struct IListControlHost *v10; // [rsp+20h] [rbp-38h] BYREF
  struct IItem *v11; // [rsp+28h] [rbp-30h] BYREF

  v11 = 0LL;
  if ( (int)CListViewHost::_GetItem((CListViewHost *)this, a2, &v11) >= 0 )
  {
    v5 = (unsigned __int8)HIBYTE(LOWORD(a3->uNewState)) >> 4;
    uOldState = a3->uOldState;
    if ( ((_DWORD)this[129] & 0x8000000) == 0 )
    {
      CSelectionManager::SetCheckState(this[112], v11, v5);
    }
    v10 = 0LL;
    if ( (int)CListViewHost::_GetHost((CListViewHost *)this, &v10) >= 0 )
    {
      CListViewHost::_CheckStateToItemFlags((__int64)v10, v5);
      v8 = CListViewHost::_CheckStateToItemFlags(v7, (unsigned __int16)uOldState >> 12);
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 56LL))(v9, v8);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v11);
}
