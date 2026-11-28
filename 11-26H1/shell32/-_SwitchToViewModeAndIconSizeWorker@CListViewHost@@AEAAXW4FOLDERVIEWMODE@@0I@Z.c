/*
 * XREFs of ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1800BE2F8
 * Callers:
 *     ?_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z @ 0x1800BDFD0 (-_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z.c)
 * Callees:
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x18005B94C (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800BB4FC (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x1800BE1BC (-_StartListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x1800BF16C (-_SetIconSizeInternal@CListViewHost@@AEAAXI@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x180183CC8 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_OnPreViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z @ 0x1801C7D30 (-_OnPreViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z.c)
 *     ?HasFocusIO@CListViewHost@@UEAAJXZ @ 0x180237D00 (-HasFocusIO@CListViewHost@@UEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_OnPostViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z @ 0x18048FF54 (-_OnPostViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z.c)
 *     ?_SetViewMode@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@@Z @ 0x1804902FC (-_SetViewMode@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_SwitchToViewModeAndIconSizeWorker(
        HWND *this,
        enum FOLDERVIEWMODE a2,
        enum FOLDERVIEWMODE a3,
        unsigned int a4)
{
  HWND Focus; // r14
  int HasFocusIO; // r15d
  struct IListControlHost *v10; // [rsp+20h] [rbp-38h] BYREF

  Focus = GetFocus();
  HasFocusIO = CListViewHost::HasFocusIO((CListViewHost *)(this + 15));
  if ( a2 != a3 )
  {
    CListViewHost::_OnPreViewModeSwitch((CListViewHost *)this, a2, a3);
    CListViewHost::_SetViewMode((CListViewHost *)this, a3);
  }
  if ( *((_DWORD *)this + 226) == a4 )
  {
    if ( a2 == a3 )
      return;
    CListViewHost::UpdateIconSpacing((CListViewHost *)this);
  }
  else
  {
    CListViewHost::_SetIconSizeInternal((CListViewHost *)this, a4);
    CListViewHost::_StartListViewDoneEvent((CListViewHost *)this);
    if ( a2 == a3 )
      return;
  }
  CListViewHost::_OnPostViewModeSwitch((CListViewHost *)this, a2, a3);
  CListViewHost::_UpdateArrangeFeedback((CListViewHost *)this);
  if ( HasFocusIO )
  {
    SetFocus(Focus);
  }
  else
  {
    v10 = 0LL;
    if ( (int)CListViewHost::_GetHost((CListViewHost *)this, &v10) >= 0 )
      (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v10 + 128LL))(v10);
    SetFocus(this[109]);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
  }
  CListViewHost::_StartListViewDoneEvent((CListViewHost *)this);
}
