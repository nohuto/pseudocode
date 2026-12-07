/*
 * XREFs of ?EndDrag@BadgeWindow@@AEAAXXZ
 * Callers:
 *     ?CancelDrag@BadgeWindow@@UEAAXXZ
 *     ?OnLButtonUp@BadgeWindow@@AEAAXXZ
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetRect@BadgeWindow@@UEAA?AUCRect@Geometry@@XZ
 *     ?lock@?$locked_struct@UThreadSafeData@EnterpriseChromeServiceProvider@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@EnterpriseChromeServiceProvider@@UFeature_AlwaysEnabled@details@wil@@@2@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall BadgeWindow::EndDrag(BadgeWindow *this)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, __int64); // rbx
  __int64 Rect; // rax
  int v5; // eax
  _QWORD v6[2]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *((_BYTE *)this + 152) = 0;
  v2 = *(_QWORD *)*wil::locked_struct<EnterpriseChromeServiceProvider::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
                     (__int64)this + 32,
                     v6);
  v3 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 32LL);
  Rect = BadgeWindow::GetRect((__int64)this, (__int64)v7);
  v5 = v3(v2, Rect);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      532LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      (const char *)(unsigned int)v5);
  }
  wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v6);
}
