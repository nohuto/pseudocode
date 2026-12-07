/*
 * XREFs of ?PublishInputHostHiding@TouchKeyboardExperienceManager2@@EEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFocusedRootWindow@KeyboardHosting@@YAPEAUHWND__@@XZ
 *     ?GetViewDisplayMode@TabTipAdapter@KeyboardHosting@@QEAA?AW4IHM_DISPLAY_MODE@@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall TouchKeyboardExperienceManager2::PublishInputHostHiding(
        TouchKeyboardExperienceManager2 *this,
        unsigned int a2)
{
  __int64 v4; // rdx
  HWND FocusedRootWindow; // rdi
  __int64 v7; // rsi
  void (__fastcall *v8)(__int64, HWND, _QWORD); // rbx
  unsigned int ViewDisplayMode; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_QWORD *)this + 7) )
  {
    v4 = 1487LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
  if ( !*((_QWORD *)this + 8) )
  {
    v4 = 1488LL;
    goto LABEL_3;
  }
  FocusedRootWindow = KeyboardHosting::GetFocusedRootWindow(this);
  v7 = *((_QWORD *)this + 8);
  v8 = *(void (__fastcall **)(__int64, HWND, _QWORD))(*(_QWORD *)v7 + 32LL);
  ViewDisplayMode = KeyboardHosting::TabTipAdapter::GetViewDisplayMode(*((_QWORD *)this + 7), a2);
  v8(v7, FocusedRootWindow, ViewDisplayMode);
  return 0LL;
}
