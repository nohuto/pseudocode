/*
 * XREFs of ?PublishInputHostShowing@TouchKeyboardExperienceManager2@@EEAAJIAEBUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCurrentTextSelectionRect@TabTipAdapter@KeyboardHosting@@QEAAJPEAUtagRECT@@@Z
 *     ?GetFocusedRootWindow@KeyboardHosting@@YAPEAUHWND__@@XZ
 *     ?GetViewDisplayMode@TabTipAdapter@KeyboardHosting@@QEAA?AW4IHM_DISPLAY_MODE@@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall TouchKeyboardExperienceManager2::PublishInputHostShowing(
        TouchKeyboardExperienceManager2 *this,
        unsigned int a2,
        const struct tagRECT *a3)
{
  __int64 v6; // rdx
  HWND FocusedRootWindow; // r14
  float *v9; // rcx
  float v10; // xmm3_4
  int v11; // r9d
  float v12; // xmm1_4
  int CurrentTextSelectionRect; // eax
  __int64 v14; // rdi
  void (__fastcall *v15)(__int64, HWND, __int128 *, _QWORD, _DWORD *, struct tagRECT *); // rbx
  unsigned int ViewDisplayMode; // eax
  _DWORD v17[4]; // [rsp+40h] [rbp-68h] BYREF
  struct tagRECT v18; // [rsp+50h] [rbp-58h] BYREF
  __int128 v19; // [rsp+60h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  if ( !*((_QWORD *)this + 7) )
  {
    v6 = 1467LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
  if ( !*((_QWORD *)this + 8) )
  {
    v6 = 1468LL;
    goto LABEL_3;
  }
  FocusedRootWindow = KeyboardHosting::GetFocusedRootWindow(this);
  v9 = (float *)*((_QWORD *)this + 7);
  v10 = v9[225];
  v11 = (int)(float)(v9[224] + v9[226]);
  v12 = v10 + v9[227];
  v17[0] = (int)v9[224];
  v17[1] = (int)v10;
  v17[2] = v11;
  v17[3] = (int)v12;
  v18 = 0LL;
  CurrentTextSelectionRect = KeyboardHosting::TabTipAdapter::GetCurrentTextSelectionRect(
                               (KeyboardHosting::TabTipAdapter *)v9,
                               &v18);
  if ( CurrentTextSelectionRect < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1475LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
      (const char *)(unsigned int)CurrentTextSelectionRect);
  }
  v19 = (__int128)*a3;
  v14 = *((_QWORD *)this + 8);
  v15 = *(void (__fastcall **)(__int64, HWND, __int128 *, _QWORD, _DWORD *, struct tagRECT *))(*(_QWORD *)v14 + 24LL);
  ViewDisplayMode = KeyboardHosting::TabTipAdapter::GetViewDisplayMode(*((_QWORD *)this + 7), a2);
  v15(v14, FocusedRootWindow, &v19, ViewDisplayMode, v17, &v18);
  return 0LL;
}
