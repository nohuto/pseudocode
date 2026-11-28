/*
 * XREFs of ?OnLButtonUp@BadgeWindow@@AEAAXXZ @ 0x1801D7158
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801D7F10 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800F5330 (--1-$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wi.c)
 *     ?lock@?$locked_struct@UThreadSafeData@EnterpriseChromeServiceProvider@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@EnterpriseChromeServiceProvider@@UFeature_AlwaysEnabled@details@wil@@@2@XZ @ 0x1801465B4 (-lock@-$locked_struct@UThreadSafeData@EnterpriseChromeServiceProvider@@UFeature_AlwaysEnabled@de.c)
 *     ?EndDrag@BadgeWindow@@AEAAXXZ @ 0x1801D6914 (-EndDrag@BadgeWindow@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall BadgeWindow::OnLButtonUp(BadgeWindow *this)
{
  _BYTE *v2; // rdi
  _QWORD *v3; // rax
  int v4; // eax
  HWND v5; // rbx
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF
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
             v6);
      v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)*v3 + 56LL))(*(_QWORD *)*v3);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x249,
          (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
          (const char *)(unsigned int)v4);
      wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v6);
    }
  }
  *v2 = 0;
  *(_QWORD *)((char *)this + 164) = 0LL;
  v5 = (HWND)*((_QWORD *)this + 3);
  if ( GetCapture() == v5 )
    ReleaseCapture();
}
