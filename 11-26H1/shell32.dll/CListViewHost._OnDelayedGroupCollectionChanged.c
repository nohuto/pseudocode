/*
 * XREFs of ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?EditItemLabel@CListViewHost@@UEAAJPEBUtagLCITEM@@PEBUtagPOINT@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z
 *     ?_OnCollectionChanged@CListViewHost@@AEAAXXZ
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_OnDelayedGroupCollectionChanged(CListViewHost *this)
{
  struct IListControlHost *v2; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 272) )
  {
    *((_DWORD *)this + 272) = 0;
    if ( (*((_DWORD *)this + 222) & 0x200) != 0 )
    {
      CListViewHost::_ClearVisibleItemCache(this);
      CListViewHost::_UpdateListViewItemCount((__int64)this, *((_DWORD *)this + 232), 3);
      CListViewHost::_OnCollectionChanged(this);
      v2 = 0LL;
      if ( (int)CListViewHost::_GetHost(this, &v2) >= 0 )
      {
        (*(void (__fastcall **)(struct IListControlHost *, _QWORD))(*(_QWORD *)v2 + 168LL))(
          v2,
          *(unsigned int *)(*((_QWORD *)this + 112) + 60LL));
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v2);
    }
  }
}
