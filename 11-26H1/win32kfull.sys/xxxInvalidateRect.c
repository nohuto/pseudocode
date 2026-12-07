/*
 * XREFs of xxxInvalidateRect
 * Callers:
 *     NtUserInvalidateRect
 *     xxxMNSetGapState
 *     xxxMNSetTop
 *     xxxMNUpdateShownMenu
 * Callees:
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetDesktopWindow
 *     IsVisible
 *     xxxInternalInvalidate
 */

__int64 __fastcall xxxInvalidateRect(struct tagWND *a1, int *a2, int a3)
{
  struct tagWND *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  __int64 v13; // rsi
  int v14; // edx
  int v15; // eax
  int v16; // edx
  __int64 v17; // rax
  int v18; // ecx
  struct tagTHREADINFO *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // [rsp+20h] [rbp-28h]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+30h] [rbp-18h] BYREF

  v5 = a1;
  if ( !a1 )
  {
    v5 = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 24LL);
  }
  if ( (unsigned int)IsVisible((__int64)v5) )
  {
    if ( a2 )
    {
      UserSessionState = W32GetUserSessionState(v7, v6, v8, v9);
      v12 = *((_QWORD *)v5 + 5);
      v13 = *(_QWORD *)(UserSessionState + 64480);
      if ( (*(_BYTE *)(v12 + 26) & 0x40) != 0 )
      {
        v14 = *(_DWORD *)(v12 + 112) - *(_DWORD *)(v12 + 104);
        v15 = v14 - a2[2];
        v16 = v14 - *a2;
        *a2 = v15;
        a2[2] = v16;
      }
      if ( v5 == (struct tagWND *)GetDesktopWindow((__int64)v5) )
      {
        SetRectRgnIndirect(v13, (__int64)a2);
      }
      else
      {
        v17 = *((_QWORD *)v5 + 5);
        v18 = *(_DWORD *)(v17 + 108);
        LODWORD(v21) = v18 + a2[3];
        GreSetRectRgn(
          v13,
          (unsigned int)(*a2 + *(_DWORD *)(v17 + 104)),
          (unsigned int)(v18 + a2[1]),
          (unsigned int)(*(_DWORD *)(v17 + 104) + a2[2]),
          v21);
      }
    }
    else
    {
      v13 = 1LL;
    }
    v19 = PtiCurrent();
    BugCheckParameter3[0] = *((_QWORD *)v19 + 56);
    *((_QWORD *)v19 + 56) = BugCheckParameter3;
    BugCheckParameter3[1] = (ULONG_PTR)v5;
    if ( v5 )
    {
      HMLockObject((__int64)v5);
    }
    xxxInternalInvalidate(v5, (HRGN)v13, a3 != 0 ? 4101 : 4097);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
  }
  return 1LL;
}
