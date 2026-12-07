/*
 * XREFs of ?IsViewVisibleOnMonitor@MultitaskingViewGestureHandlerHelpers@@YA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@PEAUHMONITOR__@@@Z
 * Callers:
 *     ?CacheAllVisibleAppsOnMonitor@CAppThumbnailWindow@@IEAAJXZ
 *     ?TryGetTopTwoApplicationViews@CAppThumbnailWindow@@AEAAXPEAPEAUIApplicationView@@0@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?IsViewVisible@MultitaskingViewGestureHandlerHelpers@@YA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
char __fastcall MultitaskingViewGestureHandlerHelpers::IsViewVisibleOnMonitor(
        MultitaskingViewGestureHandlerHelpers *this,
        struct IApplicationView *a2,
        struct IVirtualDesktop *a3,
        HMONITOR a4)
{
  __int64 v6; // rcx
  char v7; // di
  bool v8; // bl
  __int64 v9; // rax
  HWND hWnd; // [rsp+20h] [rbp-10h] BYREF
  struct IVirtualDesktop *v12; // [rsp+28h] [rbp-8h] BYREF
  int v13; // [rsp+60h] [rbp+30h] BYREF
  __int64 v14; // [rsp+68h] [rbp+38h] BYREF

  v13 = 0;
  hWnd = 0LL;
  v7 = 1;
  v8 = MultitaskingViewGestureHandlerHelpers::IsViewVisible(this, a2, a3)
    && (*(int (__fastcall **)(MultitaskingViewGestureHandlerHelpers *, HWND *))(*(_QWORD *)this + 72LL))(this, &hWnd) >= 0
    && !IsIconic(hWnd);
  if ( !(unsigned int)IsGamingFullScreenExperienceActive(v6) )
  {
    v8 = v8
      && (*(int (__fastcall **)(MultitaskingViewGestureHandlerHelpers *, int *))(*(_QWORD *)this + 88LL))(this, &v13) >= 0
      && v13;
  }
  if ( !a3 )
  {
    return v8;
  }
  v14 = 0LL;
  v12 = 0LL;
  if ( !v8
    || (v9 = *(_QWORD *)this,
        v14 = 0LL,
        (*(int (__fastcall **)(MultitaskingViewGestureHandlerHelpers *, __int64 *))(v9 + 80))(this, &v14) < 0)
    || (*(int (__fastcall **)(__int64, struct IVirtualDesktop **))(*(_QWORD *)v14 + 40LL))(v14, &v12) < 0
    || a3 != v12 )
  {
    v7 = 0;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v14);
  return v7;
}
