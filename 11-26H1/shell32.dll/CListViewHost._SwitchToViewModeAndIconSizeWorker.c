/*
 * XREFs of ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z
 * Callers:
 *     ?_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z
 *     ?_OnPostViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z
 *     ?_OnPreViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z
 *     ?_SetViewMode@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@@Z
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ
 *     ?HasFocusIO@CListViewHost@@UEAAJXZ
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_SwitchToViewModeAndIconSizeWorker(HWND *this, __int32 a2, __int32 a3, int a4)
{
  HWND Focus; // r14
  int HasFocusIO; // r15d
  struct IListControlHost *v10; // [rsp+20h] [rbp-38h] BYREF

  Focus = GetFocus();
  HasFocusIO = CListViewHost::HasFocusIO((CListViewHost *)(this + 15));
  if ( a2 != a3 )
  {
    CListViewHost::_OnPreViewModeSwitch((CListViewHost *)this, (enum FOLDERVIEWMODE)a2, (enum FOLDERVIEWMODE)a3);
    CListViewHost::_SetViewMode((CListViewHost *)this, (enum FOLDERVIEWMODE)a3);
  }
  if ( *((_DWORD *)this + 226) == a4 )
  {
    if ( a2 == a3 )
    {
      return;
    }
    CListViewHost::UpdateIconSpacing((CListViewHost *)this);
  }
  else
  {
    CListViewHost::_SetIconSizeInternal((CListViewHost *)this, a4);
    CListViewHost::_StartListViewDoneEvent((CListViewHost *)this);
    if ( a2 == a3 )
    {
      return;
    }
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
    {
      (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v10 + 128LL))(v10);
    }
    SetFocus(this[109]);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
  }
  CListViewHost::_StartListViewDoneEvent((CListViewHost *)this);
}
