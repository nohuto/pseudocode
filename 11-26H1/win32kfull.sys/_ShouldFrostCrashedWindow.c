/*
 * XREFs of ?_ShouldFrostCrashedWindow@@YAHPEAUtagWND@@@Z
 * Callers:
 *     ?xxxFrostCrashedWindow@@YAPEAUHWND__@@PEAUtagWND@@PEAU1@@Z
 * Callees:
 *     ?IsGhostWindowClass@@YA_NPEBUtagWND@@@Z
 *     _GetDesktopWindow
 *     _IsTopLevelWindow
 *     IsWindowBeingDestroyed
 */

__int64 __fastcall _ShouldFrostCrashedWindow(struct tagWND *a1)
{
  __int64 v1; // rdi
  unsigned int v3; // ebx
  __int64 *v4; // r14
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx

  v1 = *((_QWORD *)a1 + 2);
  v3 = 0;
  v4 = *(__int64 **)(v1 + 456);
  if ( !(unsigned int)IsWindowBeingDestroyed((__int64)a1)
    && IsTopLevelWindow((__int64)a1)
    && *(_QWORD *)(v1 + 488) == *(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 20312)
    && !IsGhostWindowClass(a1, v8, v9, v10)
    && (*(_DWORD *)(*(_QWORD *)(v1 + 456) + 12LL) & 0x8000000) == 0
    && *v4 != *(_QWORD *)(W32GetUserGdiSessionState(v11) + 40)
    && !(unsigned int)IsProcessDwm(*v4)
    && !PsGetProcessDebugPort(**(_QWORD **)(v1 + 456))
    && (*(_DWORD *)(v1 + 664) > 0x9900u || (*(_DWORD *)(v1 + 680) & 0x80000) == 0)
    && a1 != (struct tagWND *)GetDesktopWindow((__int64)a1) )
  {
    return 1;
  }
  return v3;
}
