/*
 * XREFs of ?SetRemoteAppPolicy@CWindowList@@UEAAJPEAUIDwmWindow@@W4DWM_REMOTEAPP_POLICY@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?EnsureRemoteAppTarget@CTopLevelWindow@@QEAAJPEAVCWindowData@@@Z
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::SetRemoteAppPolicy(CWindowList *a1, struct IDwmWindow *a2, int a3)
{
  __int64 v6; // r8
  struct CWindowData *v7; // rdx
  CTopLevelWindow *v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  int v12[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct CWindowData *v14; // [rsp+58h] [rbp+20h] BYREF

  *(_QWORD *)v12 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v14 = 0LL;
  CWindowList::GetSyncedWindowData(a1, a2, 1, &v14);
  v7 = v14;
  if ( v14
    && *((_DWORD *)v14 + 52) != a3
    && (*((_DWORD *)v14 + 52) = a3, (v8 = (CTopLevelWindow *)*((_QWORD *)v7 + 55)) != 0LL)
    && (v9 = CTopLevelWindow::EnsureRemoteAppTarget(v8, v7, v6), v10 = v9, v9 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3304LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      (const char *)(unsigned int)v9);
  }
  else
  {
    v10 = 0;
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>((_RTL_CRITICAL_SECTION **)v12);
  return v10;
}
