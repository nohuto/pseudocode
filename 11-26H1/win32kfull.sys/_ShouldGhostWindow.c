/*
 * XREFs of ?_ShouldGhostWindow@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     ?ShouldProcessHungWindow@@YAPEAUtagWND@@PEAU1@@Z
 *     ?xxxRegisterGhostWindow@@YAHPEAUHWND__@@0@Z
 * Callees:
 *     ?GetFrostProp@@YAPEAUHWND__@@PEBUtagWND@@@Z
 *     ?IsGhostWindowClass@@YA_NPEBUtagWND@@@Z
 *     _GetDesktopWindow
 *     _IsTopLevelWindow
 *     IsWindowBeingDestroyed
 */

bool __fastcall _ShouldGhostWindow(const struct tagWND *a1)
{
  __int64 v1; // rdi
  __int64 *v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx

  v1 = *((_QWORD *)a1 + 2);
  v3 = *(__int64 **)(v1 + 456);
  return !(unsigned int)IsWindowBeingDestroyed((__int64)a1)
      && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) != 0
      && IsTopLevelWindow((__int64)a1)
      && *(_QWORD *)(v1 + 488) == *(_QWORD *)(W32GetUserSessionState(v5, v4, v6, v7) + 20312)
      && !IsGhostWindowClass(a1, v8, v9, v10)
      && !GetFrostProp(a1, v11, v12, v13)
      && (*(_DWORD *)(*(_QWORD *)(v1 + 456) + 12LL) & 0x8000000) == 0
      && *v3 != *(_QWORD *)(W32GetUserGdiSessionState(v14) + 40)
      && !(unsigned int)IsProcessDwm(*v3)
      && !PsGetProcessDebugPort(**(_QWORD **)(v1 + 456))
      && (*(_DWORD *)(v1 + 664) > 0x9900u || (*(_DWORD *)(v1 + 680) & 0x80000) == 0)
      && a1 != (const struct tagWND *)GetDesktopWindow((__int64)a1);
}
