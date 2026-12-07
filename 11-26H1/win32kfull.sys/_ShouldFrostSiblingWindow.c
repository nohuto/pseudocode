/*
 * XREFs of ?_ShouldFrostSiblingWindow@@YAHPEAUtagWND@@@Z
 * Callers:
 *     ?xxxRegisterSiblingFrostWindow@@YAHPEAUHWND__@@0@Z
 * Callees:
 *     ?GetFrostProp@@YAPEAUHWND__@@PEBUtagWND@@@Z
 *     ?GetGhostProp@@YAPEAUHWND__@@PEBUtagWND@@@Z
 *     ?IsGhostWindowClass@@YA_NPEBUtagWND@@@Z
 *     _GetDesktopWindow
 *     IsWindowBeingDestroyed
 */

__int64 __fastcall _ShouldFrostSiblingWindow(struct tagWND *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rsi
  __int64 *v4; // r14
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx

  v1 = 0;
  v2 = *((_QWORD *)a1 + 2);
  v4 = *(__int64 **)(v2 + 456);
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 0xC0) == 0xC0
    && !(unsigned int)IsWindowBeingDestroyed((__int64)a1)
    && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) != 0
    && *(_QWORD *)(v2 + 488) == *(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 20312)
    && !IsGhostWindowClass(a1, v8, v9, v10)
    && !GetGhostProp(a1, v11, v12, v13)
    && !GetFrostProp(a1, v14, v15, v16)
    && (*(_DWORD *)(*(_QWORD *)(v2 + 456) + 12LL) & 0x8000000) == 0
    && *v4 != *(_QWORD *)(W32GetUserGdiSessionState(v17) + 40)
    && !(unsigned int)IsProcessDwm(*v4)
    && (*(_DWORD *)(v2 + 664) > 0x9900u || (*(_DWORD *)(v2 + 680) & 0x80000) == 0)
    && a1 != (struct tagWND *)GetDesktopWindow((__int64)a1)
    && a1 != *(struct tagWND **)(*(_QWORD *)(v2 + 496) + 168LL) )
  {
    return 1;
  }
  return v1;
}
