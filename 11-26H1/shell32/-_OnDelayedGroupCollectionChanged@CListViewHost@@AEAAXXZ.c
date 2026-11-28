/*
 * XREFs of ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x18048FE9C
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B1960 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?EditItemLabel@CListViewHost@@UEAAJPEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x18048AA00 (-EditItemLabel@CListViewHost@@UEAAJPEBUtagLCITEM@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x18006A844 (-_OnCollectionChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x18006AD48 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x18006B2D4 (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x180183CC8 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
        (*(void (__fastcall **)(struct IListControlHost *, _QWORD))(*(_QWORD *)v2 + 168LL))(
          v2,
          *(unsigned int *)(*((_QWORD *)this + 112) + 60LL));
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v2);
    }
  }
}
