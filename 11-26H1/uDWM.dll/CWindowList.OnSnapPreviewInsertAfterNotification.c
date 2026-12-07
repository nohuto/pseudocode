/*
 * XREFs of ?OnSnapPreviewInsertAfterNotification@CWindowList@@AEAAJPEAUHWND__@@0@Z
 * Callers:
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 * Callees:
 *     ?FindWindowDataByHwnd@CWindowList@@QEAAPEAVCWindowData@@PEAUHWND__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ZOrderAcrylicSheet@CWindowList@@QEAAJXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::OnSnapPreviewInsertAfterNotification(CWindowList *this, HWND a2, HWND a3)
{
  struct CWindowData *WindowDataByHwnd; // rax
  unsigned int v7; // ebx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  WindowDataByHwnd = CWindowList::FindWindowDataByHwnd(this, a2);
  if ( WindowDataByHwnd
    && a3 != *((HWND *)WindowDataByHwnd + 83)
    && (*((_QWORD *)WindowDataByHwnd + 83) = a3, WindowDataByHwnd == *((struct CWindowData **)this + 90))
    && *((_QWORD *)this + 71)
    && (v9 = CWindowList::ZOrderAcrylicSheet(this), v7 = v9, v9 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      8212LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      (const char *)(unsigned int)v9);
  }
  else
  {
    v7 = 0;
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v7;
}
