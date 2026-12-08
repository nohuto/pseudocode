/*
 * XREFs of ?OnLButtonUp@BadgeWindow@@AEAAXXZ
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EndDrag@BadgeWindow@@AEAAXXZ
 *     ?lock@?$locked_struct@UThreadSafeData@EnterpriseChromeServiceProvider@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@EnterpriseChromeServiceProvider@@UFeature_AlwaysEnabled@details@wil@@@2@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall BadgeWindow::OnLButtonUp(BadgeWindow *this)
{
  _BYTE *v2; // rdi
  _QWORD *v3; // rax
  int v4; // eax
  HWND v5; // rbx
  tagTRACKMOUSEEVENT v6; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_BYTE *)this + 152) )
  {
    BadgeWindow::EndDrag(this);
    v2 = (char *)this + 160;
  }
  else
  {
    v2 = (char *)this + 160;
    if ( *((_BYTE *)this + 160) )
    {
      v3 = wil::locked_struct<EnterpriseChromeServiceProvider::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
             (__int64)this + 32,
             &v6);
      v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)*v3 + 56LL))(*(_QWORD *)*v3);
      if ( v4 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          585LL,
          (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
          (const char *)(unsigned int)v4);
      }
      wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)&v6);
    }
  }
  *v2 = 0;
  *(_QWORD *)((char *)this + 164) = 0LL;
  v5 = (HWND)*((_QWORD *)this + 3);
  if ( GetCapture() == v5 )
  {
    ReleaseCapture();
  }
}
